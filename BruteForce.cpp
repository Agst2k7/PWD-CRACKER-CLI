//
// Created by agstmgp on 3/3/26.
//
#include <iostream>
#include <vector>
#include <string>
#include "BruteForce.h"

long intPow(long base, long exp) {
    long result = 1;
    for (long i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}




BruteForce::BruteForce(const bool& chars, const bool& numbers, const bool& symbols, const int& min, const int& max) {
    this->min = min;
    this->max = max;
    this->symbols = symbols;
    this->numbers = numbers;
    this->chars = chars;
}

void BruteForce::test() {
    std::cout << "MIN:" << this->min << std::endl;
    std::cout << "MAX:" << this->max << std::endl;
    std::cout << "CHARS:" << this->chars << std::endl;
    std::cout << "NUMBERS:" << this->numbers << std::endl;
    std::cout << "SYMBOLS:" << this->symbols << std::endl;
}


void BruteForce::start() {
    if (chars) {charset += "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";}
    if (numbers) {charset += "0123456789";}
    if (symbols) {charset += "!@#$%^&*()_+-=";}
    int base = charset.size();

    for (int len=min; len<=max; len++) {
        std::vector<int> index(len, 0);

        while (true) {

            for (int i=0; i<len; i++) {
                attempt += charset[index[i]];
            }

            int pos = len-1;
            while (pos >= 0) {
                index[pos]++;
                if (index[pos] < base) {
                    break;
                }
                index[pos] = 0;
                pos--;
            }
            if (pos < 0) {
                break;
            }
        }
    }

}