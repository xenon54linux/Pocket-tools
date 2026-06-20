#pragma  once
#include <string>
#include "platform_code.h"

/*
enum flagType {
  actionFlag,
  scriptFlag,
  actionFlagPlugin
};

class Flag {
  public:
  bool isFound=false ;
  flagType type;
  int pos =-1 ;
  bool status =false ;

};

class dryRunFlag : public Flag {
  public:
  flagType type = actionFlagPlugin ;


};
*/

/*
class buildFlag: public Flag {
  public:
    flagType type =actionFlag;
    fs::path sourceFilePath;



};
*/






struct  Flag {

  bool isFound= false ;

  std::string value ;
  int pos=-1;
  bool staus;


};



Flag getFlag(int argc, char **argv, std::string flag);