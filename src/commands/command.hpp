#pragma once 
#include<string>

class CommandContext;

class Command{
    public:
        virtual ~Command() = default;

        virtual void execute(std::string argumnent,CommandContext& ctx)=0;
};