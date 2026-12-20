class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

       map<long long,int> mp;

       for(int i=0;i<nums.size();i++)
       {
        long long need = (long long)target - nums[i];

        if(mp.find(need) != mp.end())
            return {mp[need], i};
        
        mp[nums[i]] = i;           
        }
        return {};

    }
};
