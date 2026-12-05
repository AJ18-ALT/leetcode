class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int a=mat.size();
        int b=mat[0].size();
        if(a*b!=r*c) return mat;
        vector<vector<int>> ans(r, vector<int>(c));

        for (int i = 0; i < a * b; i++) {
            ans[i / c][i % c] = mat[i / b][i % b];
        }

        return ans;
    }
};