#include "register_commands.hpp"
#include "echo/echo_command.hpp"
#include "exit/exit_command.hpp"
#include "type/type_command.hpp"
#include "pwd/pwd_command.hpp"
#include "cd/cd_command.hpp"
#include <memory>

void register_all_commands(CommandRegistry& registry){
    registry.register_command("echo", std::make_unique<EchoCommand>());
    registry.register_command("exit", std::make_unique<ExitCommand>());
    registry.register_command("type", std::make_unique<TypeCommand>());
    registry.register_command("pwd", std::make_unique<PwdCommand>());
    registry.register_command("cd", std::make_unique<CdCommand>());
}