class Solution {
public:
    int secondHighest(const std::string& s) {
        int largest = -1;
        int secondLargest = -1;

        for (char c : s) {
            int digit = c - '0';
            if (digit >= 0 && digit <= 9) {
                if (digit > largest) {
                    secondLargest = largest;
                    largest = digit;
                } else if (digit > secondLargest && digit < largest) {
                    secondLargest = digit;
                }
            }
        }

        return secondLargest;
    }
};