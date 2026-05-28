#include "gmock/gmock.h"
#include "baseball.cpp"

// TODO: guess("12")  -> throws Exception when input is not 3 characters
// TODO: guess("12s") -> throws Exception when input contains non-digit characters

TEST(Baseball, Guess_ThrowsWhenInputIsNotThreeChars) {
    Baseball game("123");
    EXPECT_THROW(game.guess("12"), std::invalid_argument);
}

TEST(Baseball, Guess_ThrowsWhenInputContainsNonDigit) {
    Baseball game("123");
    EXPECT_THROW(game.guess("12s"), std::invalid_argument);
}
