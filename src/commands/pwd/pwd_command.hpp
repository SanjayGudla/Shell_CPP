#pragma once
#include "../command.hpp"

class PwdCommand: public Command{

    void execute(std::string arguments,CommandContext& ctx) override;
};