class Solution {
public:
    int secondHighest(string s) {
        set<int>n;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9') n.insert(s[i]-'0');
        }
        
        if(n.size()<=1) return -1;
        return *next(n.rbegin());
    }
};