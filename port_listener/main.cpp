#include <iostream>
#include <sstream>

// this is a port listener, where in the cli we add an argument which is the port we want to listen to, and then we output whatever comes into the port and print it with cout. and do this until ctrl+c is entered then we exit.

bool valid_port(char* port)
{
    if(port)
    {
        std::stringstream ss {port};
        int i;
        if (ss >> i && ss.eof() && i > 0){
            return true;
        }
    }
    return false;

int main(int argc, char* argv[])
{
    if(argc != 2 || !valid_port(argv[1]))
    {
        std::cout << "Please enter a valid port, " << argv[1] << " is not valid!" << std::endl;
        return 1;
    }
    std::cout << "Port is valid!";
    return 0;
}