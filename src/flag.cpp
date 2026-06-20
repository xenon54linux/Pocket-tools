#include "flag.h"






Flag
getFlag(int argc, char **argv, std::string flag) {
  Flag result;
  for (int i = 0; i < argc; i++) {
    if (std::string(argv[i]) == flag) {
      result.pos = i;
      result.isFound = true;
      if (argc>i) {
        result.value = std::string(argv[i+1]);
        result.staus = true;
      }else {
        result.staus = false;
        result.value = " ";
      }
      break;
    }
  }

  return result;

}
