class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int>ans;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            if(mp.find(target-num[i])!=mp.end()){
                ans.push_back(i);
                ans.push_back(mp{[target-num[i]]);
                break;
            }
            else{
                mp[nums[i]]=i;
            }

            return ans;
        }
    }
};
