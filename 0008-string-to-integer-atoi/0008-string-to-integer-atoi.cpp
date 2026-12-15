
class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.size();

        while(i < n && s[i] == ' ')
            i++;

        int sign = 1;

        if(i < n && (s[i] == '+' || s[i] == '-')) {
            if(s[i] == '-')
                sign = -1;
            i++;
        }

        long long num = 0;

        while(i < n && s[i] >= '0' && s[i] <= '9') {
            num = num * 10 + (s[i] - '0');

            if(sign == 1 && num > 2147483647)
                return 2147483647;

            if(sign == -1 && -num < -2147483648LL)
                return -2147483648LL;

            i++;
        }

        return sign * num;
    }
};
