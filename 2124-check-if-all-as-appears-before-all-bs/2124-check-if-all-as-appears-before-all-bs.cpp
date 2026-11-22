class Solution {
public:
    bool checkString(string s) {
        bool findb = false;
        bool finda = false;
        for (int i = 0; i < s.size(); i++) {
            if(s[i]=='a' && findb) return false;
            else if(s[i]=='a') finda=true;
            else findb=true;
        }
        return true;
    }
};