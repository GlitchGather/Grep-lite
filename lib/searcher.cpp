#include "searcher.hpp"
#include <fstream>
#include <iostream>

std::vector<Match> search(const std::string& pattern,
                        const std::string& filename,
                        bool ignore_case) 
{
    std::vector<Match> file;
    std::ifstream out(filename);

    if(!out.is_open()) {
        std::cout << "Error opening file\r\n";
    }

    std::string line;

    while (std::getline(out, line)) {
        std::cout << line << "\n";
    }

    std::cout << line.find("hello") << " \n";

    out.close();
    return  file;
}