//
// Created by xenon on 02/06/26.
//
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

#include "../src/preProcesser/include/preprocess.h"




TEST_CASE("missing file returns error")
{
    yamlData data = yamlData("/home/xenon/Documents/Pocket tools/dir.yaml");

    int result=data.getStatus();
    CHECK( result  == 0);
}