#include "type_command.hpp"
#include "../commands_registry.hpp"
#include<iostream>
#include "../../utils/path_utils/path_utils.hpp"

void TypeCommand::execute(std::string arguments,CommandContext& ctx) {
    std::vector<std::string> all_commands = ctx.registry.get_all_commands();
    for(auto i: all_commands){
        if(i == arguments){
            std::cout << arguments <<" is a shell builtin"<<std::endl;
            return;
        }
    }
    
    std::vector<std::string> path_directories = split_path();
    bool exists = false;
    for(auto directory:path_directories){
    std::filesystem::path f = directory+"/"+arguments;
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