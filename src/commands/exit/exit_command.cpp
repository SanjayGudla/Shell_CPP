#include "exit_command.hpp"
#include <cstdlib> 

void ExitCommand::execute(std::string arguments, CommandContext& ctx) {
     std::exit(0);
}