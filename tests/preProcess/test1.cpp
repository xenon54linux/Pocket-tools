#include <catch2/catch_test_macros.hpp>
#include <catch2/interfaces/catch_interfaces_capture.hpp>
#include "../../libs/preProcesser/include/preprocess.h"
#include <string>
#include <filesystem>
#include  <iostream>

namespace fs = std::filesystem;



TEST_CASE("Basic Yaml Path 1") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';
    std::string path= (fs::canonical("..")/ "dir.yaml").string();

    yamlData data(path );
    REQUIRE(data.getStatus() == 0 );
}
TEST_CASE("Basic Yaml Path 2") {
    std::cout
       << Catch::getResultCapture().getCurrentTestName()
       << '\n';
    std::string path= "data/dir.yaml";
    yamlData data(path );
    REQUIRE(data.getStatus() == 1);
}

TEST_CASE("Basic Yaml Path 3") {
    std::cout
       << Catch::getResultCapture().getCurrentTestName()
       << '\n';
    std::string path= "pwd";
    yamlData data(path );
    REQUIRE(data.getStatus() == 0);
}
TEST_CASE("Basic Yaml Path 4") {
    std::cout
       << Catch::getResultCapture().getCurrentTestName()
       << '\n';
    std::string path= "4+3";
    yamlData data(path );
    REQUIRE(data.getStatus() == 0);
}

TEST_CASE("extract_var() Test 1") {
    std::cout
       << Catch::getResultCapture().getCurrentTestName()
       << '\n';
    std::string path= "data/clan.yaml";
    yamlData data(path );
    data.extract_var();

    REQUIRE(data.getStatus() == 1);
}

TEST_CASE("extract_var() Test 2") {
    std::cout
       << Catch::getResultCapture().getCurrentTestName()
       << '\n';
    std::string path= "data/noch.yaml";
    yamlData data(path );
    data.extract_var();

    REQUIRE(data.getStatus() == 1);
}
TEST_CASE("extract_var() Test 3") {
    std::cout
       << Catch::getResultCapture().getCurrentTestName()
       << '\n';
    std::string path= "data/star.yaml";
    yamlData data(path );
    data.extract_var();

    REQUIRE(data.getStatus() ==0 );
}

TEST_CASE("extract_var() Test 4") {
    std::cout
       << Catch::getResultCapture().getCurrentTestName()
       << '\n';
    std::string path= "data/text.yaml";
    yamlData data(path );
    data.extract_var();

    REQUIRE(data.getStatus() == 0 );
}
TEST_CASE("extract_var() Test 5") {

    std::cout
       << Catch::getResultCapture().getCurrentTestName()
       << '\n';
    std::string path= "data/makeup.yaml";
    yamlData data(path );
    data.extract_var();

    REQUIRE(data.getStatus() == 0 );
}

TEST_CASE("extract_project() Test 1 - missing project node") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/clan.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}

TEST_CASE("extract_project() Test 2 - project not map") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/markup.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}

TEST_CASE("extract_project() Test 3 - missing name") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/noch.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}
TEST_CASE("extract_project() Test 4 - name not scalar") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/jony.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}
TEST_CASE("extract_project() Test 5 - empty name") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/star.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}
TEST_CASE("extract_project() Test 6 - missing root") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/bull.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}

TEST_CASE("extract_project() Test 7 - root not scalar") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/keny.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}

TEST_CASE("extract_project() Test 8 - root path does not exist") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/foget.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}

TEST_CASE("extract_project() Test 9 - root is file") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/root_file.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 0);
}

TEST_CASE("extract_project() Test 10 - valid project") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/intel.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 1);
}
TEST_CASE("extract_project() Test 11 - canonical path") {

    std::cout
        << Catch::getResultCapture().getCurrentTestName()
        << '\n';

    std::string path = "data/paddy.yaml";
    yamlData data(path);

    data.extract_project();

    REQUIRE(data.getStatus() == 1);
}