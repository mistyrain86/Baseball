#include <string>
#include <stdexcept>
#include <set>
using namespace std;

class Baseball {
public:
    Baseball(string answer) : answer(answer) {}

    void guess(string input) {
        validateLength(input);
        validateDigitsOnly(input);
        validateNoDuplicates(input);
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
};
