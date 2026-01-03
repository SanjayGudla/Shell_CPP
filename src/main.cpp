#include <iostream>
#include <string>

bool starts_with_string(const std::string& s,std::string key) {
    return s.size() >= 5 && s.compare(0, 5, key) == 0;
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
        if((arguments == "exit") or (arguments == "echo") or (arguments == "type")){
          std::cout << arguments <<" is a shell builtin"<<std::endl;
        }
        else{
          std::cout << arguments <<": not found"<<std::endl;
        }
      }
      else{
        std::cout<<command<<": command not found"<<std::endl;
      }
  }
  
}
