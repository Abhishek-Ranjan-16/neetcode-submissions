class Solution {
public:
    bool isAnagram(string s, string t) {
        sort(s.begin(), s.end()); // O(nlogn) is TC
        sort(t.begin(), t.end()); // O(n) is SC
        return s==t;
    }
};
