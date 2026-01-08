#include "commands_registry.hpp"

void CommandRegistry::register_command(std::string name, std::unique_ptr<Command> cmd){
    auto [it, inserted] = commands_.emplace(std::move(name), std::move(cmd));

    if (!inserted) {
        throw std::runtime_error("Command already registered");
    }
}

Command* CommandRegistry::get(const std::string& name) const {
    auto it = commands_.find(name);
    if (it != commands_.end()) {
        return it->second.get();
    }
    return nullptr;
}   

std::vector<std::string> CommandRegistry::get_all_commands() const{
    std::vector<std::string> keys;
    keys.reserve(commands_.size());

    for (const auto& [key, value] : commands_) {
        keys.push_back(key);
    }

    return keys;
}