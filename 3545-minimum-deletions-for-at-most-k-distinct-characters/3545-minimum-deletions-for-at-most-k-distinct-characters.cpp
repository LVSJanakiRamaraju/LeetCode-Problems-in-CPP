class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char ch : s) freq[ch - 'a']++;

        priority_queue<int, vector<int>, greater<int>> keep;   // min-heap holding the k largest
        for (int x : freq) {
            if (x == 0) continue;
            keep.push(x);
            if ((int)keep.size() > k) keep.pop();
        }

        int kept = 0;
        while (!keep.empty()) {
            kept += keep.top();
            keep.pop();
        }

        return (int)s.size() - kept;
    }
};