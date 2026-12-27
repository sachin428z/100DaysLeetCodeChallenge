class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        vector<pair<char,int>> arr1,arr2;

        for(int i=0;i<n;i++) {
            arr1.push_back({s[i],i});
            arr2.push_back({t[i],i});

        }
        sort(arr1.begin(),arr1.end());
        sort(arr2.begin(),arr2.end());

        long long ans=0;
        for(int i=0;i<n;i++) {
            ans+=abs(arr1[i].second-arr2[i].second);
        }

        return ans;
    }
};