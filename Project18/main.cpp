#include "gmock/gmock.h"
#include "baseball.cpp"


class BaseballFixture : public testing::Test {
public:
	Baseball game;
	void assertIllegalArgument(string guessNumber) {
		try {
			game.guess(guessNumber);
		}
		catch (exception e) {
			//PASS
		}
	}
};


TEST(BaseballGame, TryGameTest) {
	EXPECT_EQ(1, 1);
}


TEST_F(BaseballFixture, ThrowExceptionWhenInvalidcase) {
	assertIllegalArgument("12");	
	assertIllegalArgument("12s");
	assertIllegalArgument("121");
}

int main() {
	::testing::InitGoogleMock();
	return RUN_ALL_TESTS();
}