// Copyright 2026 Enzo Cardoso Martins
#include "gtest/gtest.h"
#include "romano.hpp"

TEST(ConversaoRomano, AlgarismoSimplesI) {
    EXPECT_EQ(romano_para_arabico("I"), 1);
}

TEST(ConversaoRomano, AlgarismoSimplesV) {
    EXPECT_EQ(romano_para_arabico("V"), 5);
}

TEST(ConversaoRomano, AlgarismoSimplesX) {
    EXPECT_EQ(romano_para_arabico("X"), 10);
}

TEST(ConversaoRomano, AlgarismoSimplesL) {
    EXPECT_EQ(romano_para_arabico("L"), 50);
}

TEST(ConversaoRomano, AlgarismoSimplesC) {
    EXPECT_EQ(romano_para_arabico("C"), 100);
}

TEST(ConversaoRomano, AlgarismoSimplesD) {
    EXPECT_EQ(romano_para_arabico("D"), 500);
}

TEST(ConversaoRomano, AlgarismoSimplesM) {
    EXPECT_EQ(romano_para_arabico("M"), 1000);
}

TEST(ConversaoRomano, AlgarismoCompostoII) {
    EXPECT_EQ(romano_para_arabico("II"), 2);
}

TEST(ConversaoRomano, SubtracaoIX) {
    EXPECT_EQ(romano_para_arabico("IX"), 9);
}

TEST(ConversaoRomano, AlgarismoCompostoMMM) {
    EXPECT_EQ(romano_para_arabico("MMM"), 3000);
}

TEST(ConversaoRomano, AlgarismoCompostoMCMXCIV) {
    EXPECT_EQ(romano_para_arabico("MCMXCIV"), 1994);
}

TEST(ConversaoRomano, AlgarismoCompostoMMDCCCLXXXVIII) {
    EXPECT_EQ(romano_para_arabico("MMDCCCLXXXVIII"), 2888);
}


TEST(ConversaoRomano, AlgarismoRepetidoIIII) {
    EXPECT_EQ(romano_para_arabico("IIII"), -1);
}

TEST(ConversaoRomano, AlgarismoRepetidoXXXX) {
    EXPECT_EQ(romano_para_arabico("XXXX"), -1);
}

TEST(ConversaoRomano, AlgarismoRepetidoCCCC) {
    EXPECT_EQ(romano_para_arabico("CCCC"), -1);
}

TEST(ConversaoRomano, AlgarismoRepetidoMMMM) {
    EXPECT_EQ(romano_para_arabico("MMMM"), -1);
}

TEST(ConversaoRomano, AlgarismoRepetidoVV) {
    EXPECT_EQ(romano_para_arabico("VV"), -1);
}

TEST(ConversaoRomano, AlgarismoRepetidoLL) {
    EXPECT_EQ(romano_para_arabico("LL"), -1);
}

TEST(ConversaoRomano, AlgarismoRepetidoDD) {
    EXPECT_EQ(romano_para_arabico("DD"), -1);
}

TEST(ConversaoRomano, SubtracaoIC) {
    EXPECT_EQ(romano_para_arabico("IC"), -1);
}

TEST(ConversaoRomano, SubtracaoIL) {
    EXPECT_EQ(romano_para_arabico("IL"), -1);
}

TEST(ConversaoRomano, SubtracaoIXI) {
    EXPECT_EQ(romano_para_arabico("IXI"), -1);
}

TEST(ConversaoRomano, SubtracaoIIX) {
    EXPECT_EQ(romano_para_arabico("IIX"), -1);
}

TEST(ConversaoRomano, INVALIDOS) {
    EXPECT_EQ(romano_para_arabico("ENZO"), -1);
}

TEST(ConversaoRomano, VAZIO) {
    EXPECT_EQ(romano_para_arabico(""), -1);
}

TEST(ConversaoRomano, VAZIO2) {
    EXPECT_EQ(romano_para_arabico(" "), -1);
}

TEST(ConversaoRomano, LIMITE) {
    EXPECT_EQ(romano_para_arabico("MMMI"), -1);
}

TEST(ConversaoRomano, SEQUENCIA1) {
    EXPECT_EQ(romano_para_arabico("XCIX"), 99);
}

TEST(ConversaoRomano, SEQUENCIA2) {
    EXPECT_EQ(romano_para_arabico("XCX"), -1);
}

TEST(ConversaoRomano, SubtracaoInvalidaVLD) {
    EXPECT_EQ(romano_para_arabico("VX"), -1);
    EXPECT_EQ(romano_para_arabico("LC"), -1);
    EXPECT_EQ(romano_para_arabico("DM"), -1);
}

TEST(ConversaoRomano, SubtracaoLongoAlcance) {
    EXPECT_EQ(romano_para_arabico("IM"), -1);
    EXPECT_EQ(romano_para_arabico("ID"), -1);
    EXPECT_EQ(romano_para_arabico("XD"), -1);
    EXPECT_EQ(romano_para_arabico("XM"), -1);
}

TEST(ConversaoRomano, ConsistenciaPosSubtracao) {
    EXPECT_EQ(romano_para_arabico("IVI"), -1);
    EXPECT_EQ(romano_para_arabico("XLX"), -1);
    EXPECT_EQ(romano_para_arabico("CDC"), -1);
}

TEST(ConversaoRomano, CaracteresEspeciais) {
    EXPECT_EQ(romano_para_arabico("XI 2"), -1);
    EXPECT_EQ(romano_para_arabico("V.I"), -1);
    EXPECT_EQ(romano_para_arabico("M@"), -1);
}

TEST(ConversaoRomano, LetrasMinusculasSimples) {
    EXPECT_EQ(romano_para_arabico("i"), 1);
    EXPECT_EQ(romano_para_arabico("v"), 5);
    EXPECT_EQ(romano_para_arabico("x"), 10);
}

TEST(ConversaoRomano, LetrasMinusculasCompostas) {
    EXPECT_EQ(romano_para_arabico("ix"), 9);
    EXPECT_EQ(romano_para_arabico("mcmxciv"), 1994);
}

TEST(ConversaoRomano, LetrasCasoMisto) {
    EXPECT_EQ(romano_para_arabico("Iv"), 4);
    EXPECT_EQ(romano_para_arabico("mCm"), 1900);
    EXPECT_EQ(romano_para_arabico("XciX"), 99);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
