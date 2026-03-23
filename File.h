#ifndef FILE_H
#define FILE_H

#include <fstream>
#include <string>

class File {
private:
    std::ifstream file;

public:

    File(const std::string& filename);


    bool nextLine(std::string& line);


    bool isOpen() const;
};

#endif