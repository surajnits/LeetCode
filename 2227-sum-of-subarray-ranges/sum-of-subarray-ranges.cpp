class Solution {
public:
    long long subArrayRanges(vector<int>& a) {
        long long n=a.size();
        vector<long long> pre(n),suf(n);
       
        // for(int i=0;i<n;i++){
        //     mini= min(a[i],mini);
        //     maxi=max(a[i],maxi);
        //     pre[i]=mini;
        //     suf[i]=maxi;
        // }
        long long ans=0LL;
        for(int i=0;i<n;i++){
            int mini=a[i],maxi=a[i];
            for(int j=i;j<n;j++){
               mini= min(a[j],mini);
               maxi=max(a[j],maxi);
               ans+=maxi-mini;
            }
        }
        return ans;
    }
};