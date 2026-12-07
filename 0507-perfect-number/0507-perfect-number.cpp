class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num < 2) return false;
        int temp = 0;
        for (int i = 2; i * i <= num; ++i){
            if (num % i == 0) {
                temp += i;
                if (num/i != i) temp += num/i;
            }
        }

        if(num == temp + 1) return true;
        return false;
    }
};