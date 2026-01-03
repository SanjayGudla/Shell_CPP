#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <cstdlib>
#include <filesystem>

namespace fs = std::filesystem;

std::vector<std::string> splitString(const std::string& str, char delimiter){
    std::vector<std::string> tokens;
    std::stringstream ss(str);
    std::string token;

    while (std::getline(ss, token, delimiter)) {
        tokens.push_back(token);
    }
    return tokens;
}

std::vector<std::string> split_path() { 
  const char* path_env = std::getenv("PATH"); 
  if (!path_env) return {};
#ifdef _WIN32 
  constexpr char sep = ';';
#else 
  constexpr char sep = ':'; 
#endif
std::vector<std::string> paths =splitString(path_env, sep);
return paths;
}

bool exists_and_executable(const fs::path& p) {
    if (!fs::exists(p) || !fs::is_regular_file(p)) {
        return false;
    }

    auto perms = fs::status(p).permissions();

    return (perms & fs::perms::owner_exec) != fs::perms::none ||
           (perms & fs::perms::group_exec) != fs::perms::none ||
           (perms & fs::perms::others_exec) != fs::perms::none;
}

int main() {
  // Flush after every std::cout / std:cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  // TODO: Uncomment the code below to pass the first stage
  while(true){
      std::cout << "$ ";
      std::string command;
      std::getline(std::cin,command);
      
      int first_space_pos =  command.find(" ");
      std::string main_command = command.substr(0,first_space_pos);
      std::string arguments = command.substr(first_space_pos+1,command.length());

      if(main_command == "exit"){
        break;
      }
      else if (main_command == "echo" ) {
        std::cout << arguments << std::endl;
      }
      else if (main_command == "type" ) {
        if((arguments == "exit") or (arguments == "echo") or (arguments == "type") or (arguments == "pwd")){
          std::cout << arguments <<" is a shell builtin"<<std::endl;
        }
        else{
          std::vector<std::string> path_directories = split_path();
          bool exists = false;
          for(auto directory:path_directories){
            fs::path f = directory+"/"+arguments;
            if(exists_and_executable(f)){
              std::cout<<arguments<<" is "<<  directory+"/"+arguments<<std::endl;
              exists=true;
              break;
            }
          }
          if(!exists){
             std::cout << arguments <<": not found"<<std::endl;
          }
          
        }
      }
      else if(main_command=="pwd"){
        std::cout << std::filesystem::current_path().string() << std::endl;
      }
      else{
        std::vector<std::string> path_directories = split_path();
        bool exists = false;
        for(auto directory:path_directories){
            fs::path f = directory+"/"+main_command;
            if(exists_and_executable(f)){
              system(command.c_str());
              exists=true;
              break;
            }
          }
        if(!exists){
            std::cout<<command<<": command not found"<<std::endl;
        }
      }
  }
  
}
