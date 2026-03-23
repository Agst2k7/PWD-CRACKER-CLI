cmake_minimum_required(VERSION 4.1)
project(Pwd_Cracker_CLI)

set(CMAKE_CXX_STANDARD 20)

add_executable(Pwd_Cracker_CLI main.cpp
        sha256.cpp
        sha256.h
        File.cpp
        File.h
        CLI.cpp
        CLI.h
        BruteForce.cpp
        BruteForce.h
        BruteForce.cpp
        BruteForce.h)

find_package(OpenSSL REQUIRED)

target_link_libraries(Pwd_Cracker_CLI
        OpenSSL::SSL
        OpenSSL::Crypto
)
