
class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();

        unordered_map<char, int> mp;

        for (int i = 0; i < n; i++) {
            mp[s[i]]++;
        }

        int total = mp.size();
        int d = total - k;

        if (d <= 0)
            return 0;

        vector<int> arr;

        for (auto &it : mp) {
            arr.push_back(it.second);
        }

        int ans = 0;

        sort(arr.begin(), arr.end());

        for (int i = 0; i < d; i++) {
            ans += arr[i];
        }

        return ans;
    }
};
