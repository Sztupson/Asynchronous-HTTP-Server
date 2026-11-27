include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.18.0
)
FetchContent_MakeAvailable(googletest)

add_executable(
    proxy_tests
    test_server_info.cpp
)

target_link_libraries(
    proxy_tests PRIVATE 
    proxy_core 
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(proxy_tests)