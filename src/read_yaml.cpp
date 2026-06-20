//
// Created by xenon on 22/05/26.
//

#include "definer.h"

void
read_factory_variable(YAML::Node& Factory_node ,Factory& factory )
{
    factory.root=Factory_node["root"].as<std::string>();

}




