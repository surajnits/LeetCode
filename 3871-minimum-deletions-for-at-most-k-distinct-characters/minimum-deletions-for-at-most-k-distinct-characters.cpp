class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(int i=0;i<s.size();i++) mp[s[i]]++;
        vector<int> freq;
        for(auto i:mp) freq.push_back(i.second);
        sort(freq.begin(),freq.end());
        int req=mp.size()-k;
        if(req<=0) return 0;
        int ans=0;
        for(int i=0;i<req;i++) ans+=freq[i];
        return ans;
    }
};