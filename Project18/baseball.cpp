#include <string>
#include <stdexcept>
using namespace std;

class Baseball {
public:
    Baseball(string answer) : answer(answer) {}

    void guess(string input) {
        if (input.length() != 3) {
            throw invalid_argument("Input must be exactly 3 digits.");
        }
        for (char c : input) {
            if (c < '0' || c > '9') {
                throw invalid_argument("Input must contain only digits (0-9).");
            }
        }
        for (int i = 0; i < 3; i++) {
            for (int j = i + 1; j < 3; j++) {
                if (input[i] == input[j]) {
                    throw invalid_argument("Input must not contain duplicate digits.");
                }
            }
        }
    }

private:
    string answer;
};
