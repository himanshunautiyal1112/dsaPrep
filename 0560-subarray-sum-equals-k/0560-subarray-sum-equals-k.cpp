class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int total = 0;

        unordered_map<int, int> m;
        int prefix = 0;
        m[0] = 1;

        for(int i=0; i<nums.size(); i++) {
            prefix+=nums[i];

            if(m.count(prefix-k)) {
                total+=m[prefix-k];
                m[prefix]++;
            } else {
                m[prefix]++;
            }
        }

        return total;
    }
};