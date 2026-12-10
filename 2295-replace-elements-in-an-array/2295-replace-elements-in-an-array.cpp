class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;


        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }


        for(auto &op : operations) {

            int oldVal = op[0];
            int newVal = op[1];


            auto idx = mp.find(oldVal);
            int pos = idx->second;


            nums[pos] = newVal;


            mp.erase(oldVal);
            mp[newVal] = pos;
        }

        return nums;
    }
};