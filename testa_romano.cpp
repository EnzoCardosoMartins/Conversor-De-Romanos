// Copyright 2026 Enzo Cardoso Martins
#include "gtest/gtest.h"
#include "romano.hpp"

TEST(ConversaoRomano, AlgarismoSimplesI) {
    EXPECT_EQ(romano_para_arabico("I"), 1);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
