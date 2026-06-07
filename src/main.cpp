#include <string>
#include <iostream>

void uciLoop()
{
    std::string line;
    std::cout << "Engine listening..." << std::endl;

    while (std::getline(std::cin, line))
    {
        if (line == "uci")
        {
            std::cout << "id name LCE 1.0" << std::endl;
            std::cout << "id author SpentCoast" << std::endl;
            std::cout << "uciok" << std::endl;
        }
        else if (line == "isready")
        {
            std::cout << "readyok" << std::endl;
        }
        else if (line == "quit")
        {
            break;
        }
    }
}

int main()
{
    uciLoop();
    return 0;
}
