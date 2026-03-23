//
// Created by agstmgp on 3/2/26.
//

#include "CLI.h"

#include <iostream>

void printBanner() {
    std::cout << R"(
===================================================================
+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
   ___ _      _____  _______ _____  __        ___  _______________
  / _ \ | /| / / _ \/ ___/ //_/ _ \/ /  __ __/ _ |/ ___/ __/_  __/
 / ___/ |/ |/ / // / /__/ ,< / , _/ _ \/ // / __ / (_ /\ \  / /
/_/   |__/|__/____/\___/_/|_/_/|_/_.__/\_, /_/ |_\___/___/ /_/
                                      /___/
+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
===================================================================


)" <<std::endl;
}


void printHelp() {
    std::cout << R"(
Usage:  Pwd-Cracker-by-agst -wt [wordtable.txt] -t [target.txt]
	Pwd-Cracker-by-agst -b -s -c -min [min length] -max [max length] -t [target.txt]

Arguments:
	-t : Target file (.txt)

	-wt : Word table mode
	-b : Brute force mode
		-n : include numbers
		-c : include chars
		-s : include symbols

		-min : min password length
		-max : max password length)" << "\n" << std::endl;;
}

void printUsage() {
    std::cout << "Usage: " << "Pwd-Cracker-CLI-by-agst-by-agst [wordtable.txt] [targets.txt]" <<std::endl;
    std::cout << "       " << "Pwd-Cracker-CLI-by-agst-by-agst -help" << std::endl;
}
