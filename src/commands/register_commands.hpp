
#pragma once
#include "commands_registry.hpp"


// Registers all Redis commands at startup
void register_all_commands(CommandRegistry& registry);
