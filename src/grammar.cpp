//
// Created by xenon on 25/05/26.
//
#include  "grammar.h"

#include <iostream>



int factoryGrammar(YAML::Node& Factory_node) {
    fs::path root;
    if (Factory_node["root"]) {
        root =getPathFromString(Factory_node["root"].as<std::string>());
    }else {
        std::cerr<<"root path not found"<<std::endl;
        return 0 ;
    }

    if (doesExist(root)) {
        Factory_node["root"] = root;
    }else {
        std::cerr<<root.string() <<" not found! "<<std::endl;
        return 0;
    }
    return 1;

}
