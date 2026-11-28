class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();

        // instead of starting from top-left, we start from top-right corner
        int i=0, j=n-1;
        while(i<=m-1 && j>=0){
            if(matrix[i][j]==target) return true;
            else if(matrix[i][j] < target) i++;
            else j--;
        }
        return false;
    }
};