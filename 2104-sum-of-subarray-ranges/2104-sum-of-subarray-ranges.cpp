class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long total_sum=0;
        for(int i=0;i<n;i++){
            int min_value=nums[i];
            int max_value=nums[i];
            for(int j=i; j<n; j++){
                min_value=min(min_value, nums[j]);
                max_value=max(max_value, nums[j]);
                total_sum += (max_value-min_value);
            }
        }
        return total_sum;
    }
};  