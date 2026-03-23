#include <iostream>
#include <unordered_set>
#include <string>

#include "BruteForce.h"
#include "sha256.h"
#include "File.h"
#include "CLI.h"


int main(int argc, char* argv[]) {
    if (argc <= 1) {
        printUsage();
        return 1;
    }

    bool wordtable = false;
    bool bruteforce = false;
    bool numbers = false;
    bool chars = false;
    bool symbols = false;

    std::string wordTableFILENAME;
    std::string targetFILENAME;
    int min = 0;
    int max = 0;

    for (int i = 1; i < argc; i++) {
        std::string arg = argv[i];

        if (arg == "-help") {
            printHelp();
            return 0;
        }
        if (arg == "-wt") {
            if (i + 1 >= argc) {
                std::cout << "-wt needs an argument\n";
                return 1;
            }
            wordtable = true;
            wordTableFILENAME = argv[++i];
        }

        else if (arg == "-t") {
            if (i + 1 >= argc) {
                std::cout << "-t needs an argument\n";
                return 1;
            }
            targetFILENAME = argv[++i];
        }

        else if (arg == "-b") {
            bruteforce = true;
        }

        else if (arg == "-min") {
            if (i + 1 >= argc) {
                std::cout << "-min needs a number\n";
                return 1;
            }
            min = std::stoi(argv[++i]);
        }

        else if (arg == "-max") {
            if (i + 1 >= argc) {
                std::cout << "-max needs a number\n";
                return 1;
            }
            max = std::stoi(argv[++i]);
        }

        else if (bruteforce) {
            if (arg == "-n") numbers = true;
            else if (arg == "-c") chars = true;
            else if (arg == "-s") symbols = true;
        }
    }

    // read the targets and add to the vector
    File T_FILE(targetFILENAME);
    std::unordered_set<std::string> target_hashes;

    std::string line;
    while (T_FILE.nextLine(line)) {
        target_hashes.insert(line);
    }


    if (wordtable) {
        File WT_FILE(wordTableFILENAME);
        std::string word;
        while (WT_FILE.nextLine(word)) {
            std::string h = sha256(word);
            if (target_hashes.contains(h)) {
                std::cout << "PASSWORD FOUND! --> " << word << " <-> " << h << std::endl;
                target_hashes.erase(h);
            }
        }
    } else if (bruteforce) {
        BruteForce bf(chars, numbers, symbols, min, max);

        bf.start();
        
    }



    std::cout << std::endl;
    return 0;
}