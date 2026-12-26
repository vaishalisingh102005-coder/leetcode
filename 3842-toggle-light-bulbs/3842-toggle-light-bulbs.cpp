class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]++;
        }
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++){
            if(mp[bulbs[i]]%2!=0){
                ans.push_back(bulbs[i]);
            }
        }

        sort(ans.begin(),ans.end());
        set<int>s;
        for(int i=0;i<ans.size();i++ ){
            s.insert(ans[i]);
        }
        vector<int>r(s.begin(),s.end());
        return r;
    }
};