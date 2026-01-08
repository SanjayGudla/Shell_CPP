#include "../command.hpp"

class TypeCommand: public Command{
    void execute(std::string arguments,CommandContext& ctx) override;
};