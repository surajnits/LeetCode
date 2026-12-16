class Solution {
public:
    int longestSubarray(vector<int>& a) {
        int n=a.size();
        vector<int> p(n,0);
        int temp=1;
        p[0]=1;
        for(int i=1;i<n;i++){
            if(a[i]>=a[i-1]) temp++;
            else temp=1;
            p[i]=temp;
        }
        vector<int> s(n,0);
        s[n-1]=1;
        temp=1;
        for(int i=n-2;i>=0;i--){
            if(a[i]<=a[i+1]) temp++;
            else temp=1;
            s[i]=temp;
        }
        int ans=INT_MIN;
        for(int i=1;i<n-1;i++){
          if(i<n-1){  if(a[i+1]>=a[i-1]){
                ans=max(p[i-1]+s[i+1]+1,ans);
            }
            else{
                ans=max(p[i-1]+1,ans);
                ans=max(s[i+1]+1,ans);
            }}
        }
       if(n!=1) ans=max(ans,p[n-2]+1);
       if(n!=1) ans=max(ans,s[1]+1);
        if(n<=2){
            ans=n;
        }
        return ans;

    }
};