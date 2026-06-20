#include "platform_code.h"
#include <filesystem>
#include <fstream>
#include <string>
#include <iostream>



fs::path
getPathFromString(std::string path)
{
	fs::path p(path);
	return fs::canonical(p);

}

fs::path 
getPathFromVec(std::vector<std::string> args){

	

	if(args.empty()){
		return fs::current_path();
	}
	fs::path p=std::string(args[0]);

	int i=1;
	for (const auto& sp: args) {
		p = p/ sp;
	}
	
	return p;
}

std::pair<bool , fs::path> 
getExistingPath(std::vector<std::string> args){

	if(args.empty()){
		
		return std::pair<bool , fs::path> (false,fs::current_path());
	}
	fs::path p=std::string(args[0]);

	int i=1;
	for (const auto& sp: args) {
		p = p/ sp;
	}
	
	if(doesExist(p)){
		return std::pair<bool , fs::path> (true,p);
	}else{
		std::cerr<<"No such file: "<<p.string()<<std::endl;
		return std::pair<bool , fs::path> (false,p);
	}
	
}

bool 
doesExist(fs::path p){
	return fs::exists(p);
}

void
exist(fs::path p)
{
	if (doesExist(p)) {
		return;
	}

	fs::path dir;

	// if getPathFromString is file -> get parent directory
	if (p.has_extension()) {
		dir = p.parent_path();
	} else {
		dir = p;
	}
	

	// create folders
	fs::create_directories(dir);

	// if original getPathFromString was file -> create file
	if (p.has_extension()) {

		std::ofstream file(p);

		if (file) {
			std::cout << "'" << p.string()
					  << "' has been created.\n";
		} else {
			std::cout << "Failed to create "
					  << p.string() << '\n';
		}
	}
}
