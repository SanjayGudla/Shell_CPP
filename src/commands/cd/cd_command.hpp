#pragma once
#include "../command.hpp"

class CdCommand: public Command{
    void execute(std::string arguments,CommandContext& ctx) override;
};