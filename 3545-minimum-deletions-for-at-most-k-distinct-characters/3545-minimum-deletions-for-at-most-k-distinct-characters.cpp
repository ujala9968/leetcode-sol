
class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> freq;

        // Count frequency of each character
        for (char ch : s) {
            freq[ch]++;
        }

        // Store frequencies in a vector
        vector<int> v;

        for (auto it : freq) {
            v.push_back(it.second);
        }

        // Sort frequencies in ascending order
        sort(v.begin(), v.end());

        int ans = 0;

        // Remove least frequent characters
        while (v.size() > k) {
            ans += v[0];
            v.erase(v.begin());
        }

        return ans;
    }
};
