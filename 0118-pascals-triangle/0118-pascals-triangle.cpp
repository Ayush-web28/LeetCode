class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> temp;
        temp.push_back({1});
        if(numRows == 1)
            return temp;
        else if(numRows == 2){
            temp.push_back({1,1});
            return temp;
        }
        temp.push_back({1,1});
        for (int i = 2; i < numRows; i++) {
        vector<int> row;  

        for (int j = 0; j < i + 1; j++) {
            if (j == 0 || j == i)
                row.push_back(1);
            else
                row.push_back(temp[i - 1][j - 1] + temp[i - 1][j]);
        }

        temp.push_back(row);
        }
        return temp;
    }
};
