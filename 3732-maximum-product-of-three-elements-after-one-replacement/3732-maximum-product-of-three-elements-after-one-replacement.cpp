class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx1=0;
        long long mx2=0;
        for(int x: nums){
            long long a = llabs((long long) x);
            if(a>mx1){
                mx2=mx1;
                mx1=a;
            }else if(a>mx2){
                mx2=a;
            }
        }
            return mx2*mx1*100000LL;
        }
};