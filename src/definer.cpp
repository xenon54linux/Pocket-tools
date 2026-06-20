#include "definer.h"




void
pathManger(const YAML::Node& node, fs::path & p)
{

    switch (node.Type())
    {
        case YAML::NodeType::Sequence:



            for (const auto& nd : node)
            {
                pathManger(nd, p);
            }

            break;

        case YAML::NodeType::Map:



            for (const auto& nd : node)
            {
                if (nd.first.as<std::string>() != "files") {
                    p /= nd.first.as<std::string>();
                    pathManger(nd.second, p);
                    p = p.parent_path();
                }else {

                    pathManger(nd.second, p);

                }



            }

            break;

        case YAML::NodeType::Scalar:

            p /= node.as<std::string>();
            exist(p);
            p = p.parent_path();

            break;

        case YAML::NodeType::Null:

            exist(p);


            break;

        case YAML::NodeType::Undefined:
            break;
    }
}

void 
YAML_READER(YAML::Node file)
{
    Factory factory;
    YAML::Node directories = file["directories"];
    YAML::Node Factory_node=file["factory"];

    read_factory_variable(Factory_node ,factory);

    fs::path p= fs::current_path() / "testing";

    pathManger(directories,p);
}


void 
define(fs::path s)
{

    std::vector<std::string> pathVec;
    pathVec.push_back(s.string());
    pathVec.emplace_back("dir.yaml");
    auto pathRequest=getExistingPath(pathVec);  // Pair whose first value is bool which tell use about existance of Path

    if (pathRequest.first) {
    YAML::Node file=YAML::LoadFile(pathRequest.second);
    YAML_READER(file);
    }

}