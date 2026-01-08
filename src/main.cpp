#include <iostream>
#include <string>
#include <cstdlib>
#include <filesystem>
#include "utils/path_utils/path_utils.hpp"
#include "commands/commands_registry.hpp"
#include "commands/register_commands.hpp"



int main() {
  // Flush after every std::cout / std:cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;
  
  CommandRegistry registry;
  register_all_commands(registry);
  CommandContext ctx{registry};

  // TODO: Uncomment the code below to pass the first stage
  while(true){
      std::cout << "$ ";
      std::string command;
      std::getline(std::cin,command);
      
      int first_space_pos =  command.find(" ");
      std::string main_command = command.substr(0,first_space_pos);
      std::string arguments = command.substr(first_space_pos+1,command.length());
       
      // Execute the commands
      Command* comm = registry.get(main_command);
      if(comm!=nullptr){
          comm->execute(arguments,ctx);
      }
      else{
        std::vector<std::string> path_directories = split_path();
        bool exists = false;
        for(auto directory:path_directories){
            std::filesystem::path f = directory+"/"+main_command;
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
