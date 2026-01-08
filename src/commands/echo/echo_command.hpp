#include "../command.hpp"
#include<stdlib.h>

class EchoCommand : public Command {

    public:
        void execute(std::string arguments, CommandContext& ctx) override;
};