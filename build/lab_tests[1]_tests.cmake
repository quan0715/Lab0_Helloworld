add_test([=[Lab.HelloWorldOutput]=]  /Users/quan/Lab0_Helloworld/build/lab_tests [==[--gtest_filter=Lab.HelloWorldOutput]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[Lab.HelloWorldOutput]=]  PROPERTIES WORKING_DIRECTORY /Users/quan/Lab0_Helloworld/build SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==])
set(  lab_tests_TESTS Lab.HelloWorldOutput)
