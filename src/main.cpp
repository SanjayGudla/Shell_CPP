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

      if(command == "exit"){
        break;
      }
      else if(starts_with_string(command,"echo ")){
        std::string argument = command.substr(5);
        std::cout<<argument<<std::endl;
      }
      else{
        std::cout<<command<<": command not found"<<std::endl;
      }
  }
  
}
