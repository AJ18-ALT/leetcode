class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n==0) return 1;
        int ans=10;
        int count=9;
        int a=9;
        for(int i=2;i<=n && i<=10;i++){
            count*=a;
            ans+=count;
            a--;
        }
        return ans;
    }
};