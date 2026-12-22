class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        int minFreq = INT_MAX;
        unordered_map<char, int> mp;
        for (auto x : s) {
            mp[x]++;
        }
        if (mp.size() <= k)
            return 0;
        vector<int> freq;
        for (auto x : mp) {
            freq.push_back(x.second);
        }
        sort(freq.begin(), freq.end());
        int ans = 0;
        for (int i = 0; i < mp.size() - k; i++) {
            ans += freq[i];
        }
        return ans;
    }
};