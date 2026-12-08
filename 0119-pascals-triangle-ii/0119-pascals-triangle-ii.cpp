class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> row;
        row.push_back(1);
        long long num = 1;
        for(int i = rowIndex; i >= 1; --i){
            num *= i;
            num /= rowIndex - i + 1;
            row.push_back(num);
        }

        return row;
    }
};