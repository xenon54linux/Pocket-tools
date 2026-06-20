//
// Created by xenon on 25/05/26.
//

#include "flagManager.h"





void flagManager(int argc, char **argv) {
    /*
     *This is main engine function which will take arges and start work arount it.
     */
    // From flag.h

    CLI::App app{"DefDir"};

    bool dry_run = false;
    std::string file;

    auto* build = app.add_subcommand("build");

    build->add_option("file", file);
    build->add_flag("--dry-run", dry_run);



    try {
        app.parse(argc, argv);
    }
    catch (const CLI::ParseError &e) {
        app.exit(e);
        return ;
    }

    if (*build) {
        fs::path YAML_FILE_PATH=getPathFromString(file);

        define(YAML_FILE_PATH);

        if (dry_run)
            std::cout << "Dry run enabled\n";
    }






}