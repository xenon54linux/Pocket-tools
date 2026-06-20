#pragma  once
#include <string>
#include <filesystem>
#include <vector>



namespace fs= std::filesystem;

fs::path getPathFromString(std::string inputPath);

fs::path getPathFromVec(std::vector<std::string> args);
std::pair<bool , fs::path>  getExistingPath(std::vector<std::string> args);
bool doesExist(fs::path p);
void exist(fs::path p);
