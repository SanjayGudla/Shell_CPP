#include <sstream>
#include <unistd.h>
#include "path_utils.hpp"

std::vector<std::string> splitString(const std::string& str, char delimiter){
    std::vector<std::string> tokens;
    std::stringstream ss(str);
    std::string token;

    while (std::getline(ss, token, delimiter)) {
        tokens.push_back(token);
    }
    return tokens;
}

std::vector<std::string> split_path() { 
    const char* path_env = std::getenv("PATH"); 
    if (!path_env) return {};
    #ifdef _WIN32 
    constexpr char sep = ';';
    #else 
    constexpr char sep = ':'; 
    #endif
    std::vector<std::string> paths =splitString(path_env, sep);
    return paths;
}

bool directory_exists(const std::filesystem::path& p) {
    return std::filesystem::exists(p) && std::filesystem::is_directory(p);
}

bool change_directory(const std::string& path) {
    if (chdir(path.c_str()) == 0) {
        return true;
    }
    return false;
}

bool exists_and_executable(const std::filesystem::path& p) {
    if (!std::filesystem::exists(p) || !std::filesystem::is_regular_file(p)) {
        return false;
    }

    auto perms = std::filesystem::status(p).permissions();

    return (perms & std::filesystem::perms::owner_exec) != std::filesystem::perms::none ||
           (perms & std::filesystem::perms::group_exec) != std::filesystem::perms::none ||
           (perms & std::filesystem::perms::others_exec) != std::filesystem::perms::none;
}