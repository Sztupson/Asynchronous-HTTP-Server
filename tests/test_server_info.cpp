#include <gtest/gtest.h>
#include "proxy/server_info.hpp"

TEST(ServerInfoTest, ReturnsExpectedName) {
    EXPECT_EQ(proxy::get_server_name(), "Mini-Proxy");
}