#include <iostream>
#include "cd_command.hpp"
#include "../../utils/path_utils/path_utils.hpp"

void CdCommand::execute(std::string arguments,CommandContext& ctx){
     bool changed = change_directory(arguments);
     if(!changed){
        std::cout<<"cd: "<<arguments<<": No such file or directory"<<std::endl;
     }
}