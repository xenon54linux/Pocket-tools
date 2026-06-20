#pragma  once
#include <filesystem>
#include "yaml-cpp/node/node.h"
#include "yaml-cpp/node/parse.h"
#include <iostream>
#include <ostream>
#include "platform_code.h"
#include <string>
#include <vector>
#include <yaml-cpp/yaml.h>

namespace fs=std::filesystem;

struct Factory {
    std::string root;
    int sub_dir_limit;



};


void
read_factory_variable(YAML::Node& Factory_node ,Factory& factory );

void
define(fs::path s);
