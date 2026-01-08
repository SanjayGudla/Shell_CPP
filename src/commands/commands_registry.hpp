#pragma once
#include <unordered_map>
#include <memory>
#include <string>
#include "command.hpp"
#include <vector>

class Command; // forward declaration

class CommandRegistry {
public:
    void register_command(
        std::string name,
        std::unique_ptr<Command> cmd
    );

    Command* get(const std::string& name) const;

    std::vector<std::string> get_all_commands() const;

private:
    std::unordered_map<std::string,
        std::unique_ptr<Command>> commands_;
};

struct CommandContext {
    CommandRegistry& registry;
};

