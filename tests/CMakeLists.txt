add_executable(NSGAII_test NSGAII_test.cpp)

target_link_libraries(NSGAII_test
  PRIVATE
    GTest::GTest
    nsg2
)

add_test(NAME nsg2_gtests COMMAND $<TARGET_FILE:NSGAII_test>)