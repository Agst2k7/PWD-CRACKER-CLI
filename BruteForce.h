//
// Created by agstmgp on 3/3/26.
//

#ifndef PWD_CRACKER_CLI_BRUTEFORCE_H
#define PWD_CRACKER_CLI_BRUTEFORCE_H

class BruteForce {
public:
    bool chars;
    bool numbers;
    bool symbols;
    int min;
    int max;
    std::string charset;
    std::string attempt;

    BruteForce(const bool &chars, const bool &numbers, const bool &symbols, const int &min, const int &max);

    void test();

    void start();
};


#endif //PWD_CRACKER_CLI_BRUTEFORCE_H