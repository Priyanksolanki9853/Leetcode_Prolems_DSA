class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>>indexed_nums;
        for(int i=0;i<nums.size();i++){
            indexed_nums.push_back({nums[i],i});
        }
        sort(indexed_nums.begin(),indexed_nums.end());
        int l=0;
        int r=indexed_nums.size()-1;
        while(l<r){
            int current_sum = indexed_nums[l].first+indexed_nums[r].first;
            if(current_sum==target){
            return{indexed_nums[l].second,indexed_nums[r].second};
        }
        else if(current_sum<target){
            l++;
        }
        else{
            r--;
        }
        }
        return{};
    }
};