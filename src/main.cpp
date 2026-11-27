#include <iostream>
#include "proxy/server_info.hpp"

int main()
{
    std::cout << "Starting " << proxy::get_server_name() << "...\n";
    return 0;
}