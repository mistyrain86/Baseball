#include "gmock/gmock.h"
#include "baseball.cpp"

// TODO: guess("12")  -> throws Exception when input is not 3 characters
// TODO: guess("12s") -> throws Exception when input contains non-digit characters
// TODO: guess("112") -> throws Exception when input contains duplicate digits

class BaseballTest : public ::testing::Test {
protected:
    Baseball game{ "123" };
};

TEST_F(BaseballTest, Guess_ThrowsOnInvalidInput) {
    EXPECT_THROW(game.guess("12"),  std::invalid_argument);  // not 3 characters
    EXPECT_THROW(game.guess("12s"), std::invalid_argument);  // non-digit character
    EXPECT_THROW(game.guess("112"), std::invalid_argument);  // duplicate digits
}

// TODO: guess("123") -> { solved=true,  strikes=3, balls=0 }
// TODO: guess("129") -> { solved=false, strikes=2, balls=0 }
// TODO: guess("240") -> { solved=false, strikes=0, balls=1 }
// TODO: guess("321") -> { solved=false, strikes=1, balls=2 }
TEST_F(BaseballTest, Guess_ReturnsSolvedWithThreeStrikes_WhenExactMatch) {
    Result result = game.guess("123");
    EXPECT_TRUE(result.solved);
    EXPECT_EQ(3, result.strikes);
    EXPECT_EQ(0, result.balls);
}

TEST_F(BaseballTest, Guess_ReturnsTwoStrikes_WhenTwoPositionsMatch) {
    Result result = game.guess("129");
    EXPECT_FALSE(result.solved);
    EXPECT_EQ(2, result.strikes);
    EXPECT_EQ(0, result.balls);
}

TEST_F(BaseballTest, Guess_ReturnsOneBall_WhenOneDigitExistsAtWrongPosition) {
    Result result = game.guess("240");
    EXPECT_FALSE(result.solved);
    EXPECT_EQ(0, result.strikes);
    EXPECT_EQ(1, result.balls);
}
