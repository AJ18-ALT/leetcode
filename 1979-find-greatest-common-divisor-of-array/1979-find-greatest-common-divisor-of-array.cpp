class Solution {
public:
    int findGCD(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int a=nums[0];
        int b=nums[n-1];
        int i1 = 1;
        for(int i = 1; i <= a; i++) {
            if(a % i == 0 && b % i == 0) {
                i1 = i;
            }
        }
        return i1;
    }
};