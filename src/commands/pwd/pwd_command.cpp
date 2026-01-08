#include "pwd_command.hpp"
#include<iostream>
#include<filesystem>

void PwdCommand::execute(std::string arguments,CommandContext &ctx){
    std::cout << std::filesystem::current_path().string() << std::endl;
}