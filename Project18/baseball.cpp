#include <string>
#include <stdexcept>
#include <set>
using namespace std;

struct Result {
    bool solved;
    int  strikes;
    int  balls;
};

class Baseball {
public:
    Baseball(string answer) : answer(answer) {}

    Result guess(string input) {
        validateLength(input);
        validateDigitsOnly(input);
        validateNoDuplicates(input);

        int strikes = countStrikes(input);
        int balls   = countBalls(input);

        return { strikes == 3, strikes, balls };
    }

private:
    string answer;

    void validateLength(const string& input) {
        if (input.length() != 3)
            throw invalid_argument("Input must be exactly 3 digits.");
    }

    void validateDigitsOnly(const string& input) {
        for (char c : input)
            if (c < '0' || c > '9')
                throw invalid_argument("Input must contain only digits (0-9).");
    }

    void validateNoDuplicates(const string& input) {
        if (set<char>(input.begin(), input.end()).size() != input.size())
            throw invalid_argument("Input must not contain duplicate digits.");
    }

    int countStrikes(const string& input) {
        int count = 0;
        for (int i = 0; i < 3; i++)
            if (input[i] == answer[i])
                count++;
        return count;
    }

    int countBalls(const string& input) {
        int count = 0;
        for (int i = 0; i < 3; i++) {
            if (input[i] == answer[i]) continue;  // skip strikes
            for (int j = 0; j < 3; j++)
                if (input[i] == answer[j])
                    count++;
        }
        return count;
    }
};
