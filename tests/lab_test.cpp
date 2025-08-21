#include <gtest/gtest.h>
#include <string>
#include <sstream>
#include <iostream>
#include <cstdio>
#include <sys/wait.h>

TEST(Lab, HelloWorldOutput) {
    FILE* pipe = popen("./lab_main", "r");
    ASSERT_NE(pipe, nullptr);

    std::string output;
    char buf[256];
    while (fgets(buf, sizeof(buf), pipe) != nullptr) {
        output += buf;
    }

    int status = pclose(pipe);
    ASSERT_TRUE(WIFEXITED(status));
    EXPECT_EQ(WEXITSTATUS(status), 0);
    EXPECT_EQ(output, "Hello, World!\n");
}