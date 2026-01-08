#include "echo_command.hpp"
#include<stdlib.h>
#include <iostream>

void EchoCommand::execute(std::string arguments,CommandContext& ctx)  {
            std::cout << arguments << std::endl;
}