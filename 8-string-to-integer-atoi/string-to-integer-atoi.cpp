class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.size();
        int sign = 1;
        long long ans = 0;

        // Step 1: Ignore leading spaces
        while (i < n && s[i] == ' ') {
            i++;
        }

        // Step 2: Check sign
        if (i < n && (s[i] == '-' || s[i] == '+')) {
            if (s[i] == '-') {
                sign = -1;
            }
            i++;
        }

        // Step 3: Convert characters into integer
        while (i < n && s[i] >= '0' && s[i] <= '9') {
            int digit = s[i] - '0';

            ans = ans * 10 + digit;

            // Step 4: Check overflow
            if (sign * ans > INT_MAX) {
                return INT_MAX;
            }

            if (sign * ans < INT_MIN) {
                return INT_MIN;
            }

            i++;
        }

        return sign * ans;
    }
};