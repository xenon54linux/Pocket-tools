#include <iostream>
#include <string>
#include "flagManager.h"







int main(int argc, char **argv) {
  

  // TODO(main):
  // validate CLI arguments and grammar
  if (argc < 2) 
    return 1;


  // TODO(main):
  // validate CLI arguments and grammar
  flagManager(argc, argv);
  

  return 0;
}
