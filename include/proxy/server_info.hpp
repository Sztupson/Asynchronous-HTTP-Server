#ifndef SERVER_INFO_HPP
#define SERVER_INFO_HPP

#include <string_view>

namespace proxy {
    std::string_view get_server_name();
}

#endif