#pragma once
#include "../command.hpp"

class ExitCommand : public Command{
    void execute(std::string arguments, CommandContext& ctx) override;
};