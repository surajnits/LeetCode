class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        bool check=false;
        string chk="";
        for(int i=0;i<words.size();i++){
            chk+=words[i];
            if(s==chk){
                check=true;
            }
        }
        return check;
    }
};