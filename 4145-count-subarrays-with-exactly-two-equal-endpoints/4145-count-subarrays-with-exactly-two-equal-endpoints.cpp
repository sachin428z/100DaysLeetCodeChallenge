class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n=nums.size();
        int ans=0;

        unordered_set<int> st;
        for(int i=0;i<n;i++) {
            if(st.count(nums[i])) ans++;
            st.insert(nums[i]);
        }
        return ans;
    }
};