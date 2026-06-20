//
// Created by xenon on 01/06/26.
//

#pragma once


#include <yaml-cpp/yaml.h>
#include <string>
#include <map>
#include <filesystem>


namespace fs=std::filesystem;


class yamlData
{
private:
    YAML::Node file;
    int status=1;

    std::map<std::string,std::string> var_map;
    std::map<std::string,std::string> pro_map;

    static std::string getmarkInfo(const YAML::Node& node);



public:
    explicit yamlData(std::string& yamlPath);
    int getStatus() const{return status;};
    std::map<std::string,std::string> getVarMap() const{return var_map;};

    void extract_var();
    void extract_project();





};
