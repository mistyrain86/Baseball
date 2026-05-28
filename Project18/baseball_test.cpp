#include "gmock/gmock.h"
#include "baseball.cpp"

// TODO: guess("12")  -> throws Exception when input is not 3 characters
// TODO: guess("12s") -> throws Exception when input contains non-digit characters
// TODO: guess("112") -> throws Exception when input contains duplicate digits

class BaseballTest : public ::testing::Test {
protected:
    Baseball game{ "123" };
};

TEST_F(BaseballTest, Guess_ThrowsWhenInputIsNotThreeChars) {
    EXPECT_THROW(game.guess("12"), std::invalid_argument);
}

TEST_F(BaseballTest, Guess_ThrowsWhenInputContainsNonDigit) {
    EXPECT_THROW(game.guess("12s"), std::invalid_argument);
}

TEST_F(BaseballTest, Guess_ThrowsWhenInputContainsDuplicateDigits) {
    EXPECT_THROW(game.guess("112"), std::invalid_argument);
}
