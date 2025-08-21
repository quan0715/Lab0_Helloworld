#include <gtest/gtest.h>
#include <string>
#include <sstream>
#include <iostream>

TEST(Lab, HelloWorldOutput) {
    std::stringstream buffer;
    std::streambuf* old = std::cout.rdbuf(buffer.rdbuf());

    // 執行 main()
    int ret = system("./build/lab_main");
    std::cout.rdbuf(old);

    EXPECT_EQ(ret, 0);
    EXPECT_EQ(buffer.str(), "Hello, World!\n");
}