#include "File.h"
#include <stdexcept>

File::File(const std::string& filename) {
    file.open(filename);

    if (!file.is_open()) {
        throw std::runtime_error(
            "Unable to open file: " + filename
        );
    }
}

bool File::nextLine(std::string& line) {
    return static_cast<bool>(std::getline(file, line));
}

bool File::isOpen() const {
    return file.is_open();
}