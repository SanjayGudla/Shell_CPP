#pragma once 

#include <filesystem>
#include<string>
#include<vector>

std::vector<std::string> splitString(const std::string& str, char delimiter);
std::vector<std::string> split_path();
bool exists_and_executable(const std::filesystem::path& p);
bool directory_exists(const std::filesystem::path& p);
bool change_directory(const std::string& path);