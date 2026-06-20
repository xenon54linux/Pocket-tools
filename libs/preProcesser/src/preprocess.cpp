//
// Created by xenon on 01/06/26.
//
#include "preprocess.h"

#include <iostream>
#include <yaml-cpp/exceptions.h>
#include <format>
#include <algorithm>
#include <cctype>


std::string
yamlData::getmarkInfo(const YAML::Node &node) {
    const YAML::Mark val_info = node.Mark();
    std::string return_val=  std::format("Line: {}\nColumn: {}" , val_info.line + 1 , val_info.column + 1);
    return return_val;



}


bool
variable_naming_rule(std::string name) {


    bool return_val=std::ranges::all_of(name
                                ,
                                [](unsigned char c) {
                                    return std::isalpha(c) || c == '_' || c == '-' || c == '.';
                                }
    );
    if (!return_val) {
        return false;
    }

    bool isAnyDoubleDot= false ;


    for (const auto c : name) {


    }

    return  return_val;
}

void
yamlData::extract_var() {

    YAML::Node var_node = file["variables"];
    if (!var_node) {
        return;
    }
    if (!var_node.IsMap()) {
        status = 0;
        const std::string markInfo= getmarkInfo(var_node);
        std::cerr
                << "Error: variable should be a Map.\n"
                << markInfo
                << '\n';
        return;
    }
    for (auto val: var_node) {
        if (val.second.IsScalar()) {
            var_map.insert({val.first.as<std::string>(), val.second.as<std::string>()});
        }else {
            status = 0;
            const std::string markInfo= getmarkInfo(var_node);
            std::cerr
                    << "Error: variable ["
                    << val.first.as<std::string>()
                    << "] contains a non-scalar value\n"
                    << markInfo
                    << '\n';
        }


    }



}


void
yamlData::extract_project() {
    const YAML::Node project_node = file["project"];
    if (!project_node) {
        std::cerr << "Error: project node is not found.\n";
        status = 0;
        return;
    }
    if (!project_node.IsMap()) {
        status = 0;
        const std::string markInfo= getmarkInfo(project_node);
        std::cerr
        <<"Error: project should be a Map.\n"
        << markInfo
        <<std::endl;
        return;
    }
    const YAML::Node name = project_node["name"];
    if (!name) {
        status = 0;
        std::cerr
        << "Error: project name should be a non-empty string.\n"
        <<std::endl;
        return;
    }

    if (!name.IsScalar()) {
        status = 0;
        const std::string markInfo= getmarkInfo(name);
        std::cerr
        << "Error: project name should be a Scalar.\n"
        << markInfo
        <<std::endl;
        return;
    }
    const auto projectName = name.as<std::string>();
    if (projectName.empty()) {
        status = 0;
        std::cerr
        << "Error: project name should be a non-empty string.\n"
        << std::endl;
        return;
    }
    pro_map.emplace(std::string("name"), projectName);



    const YAML::Node root = project_node["root"];

    if (!root) {
        status = 0;
        std::cerr
        << "Error: root is required to define where to create folder.\n"
        <<std::endl;
        return;
    }

    const std::string markInfo = getmarkInfo(root);
    if (!root.IsScalar()) {
        status = 0;

        std::cerr
        << "Error: root node should be a Scaler.\n"
        << markInfo
        <<std::endl;
        return;
    }




    std::string rootPath;

    try {
        rootPath = fs::canonical(root.as<std::string>()).string();
    }
    catch (const fs::filesystem_error& e) {
        status = 0;

        std::cerr
            << "Error: invalid root path.\n"
            << e.what()
            << markInfo
            << '\n';

        return;
    }

    if (rootPath.empty()) {
        status = 0;
        std::cerr
        << "Error: root path should be a non-empty string.\n"
        << markInfo
        << std::endl;
        return;
    }
    if (!fs::exists(rootPath)) {
        status = 0;
        std::cerr
        << "Error: root path should be a existing path.\n"
        << markInfo
        << std::endl;
        return;
    }
    if (!fs::is_directory(rootPath)) {
        status = 0;
        std::cerr
        << "Error: root path should be a directory.\n"
        << markInfo
        << std::endl;
        return;
    }
    pro_map.emplace(std::string("root"), rootPath);





}







yamlData::yamlData(std::string& yamlPath)
{
    try
    {
        file = YAML::LoadFile(yamlPath);
    }
    catch (const YAML::BadFile& e)
    {
        std::cerr << "Cannot open file: "
                  << yamlPath << '\n';

        status = 0;
    }
    catch (const YAML::ParserException& e)
    {
        std::cerr << "YAML syntax error:\n"
                  << e.what() << '\n';

        status = 0;
    }
}

