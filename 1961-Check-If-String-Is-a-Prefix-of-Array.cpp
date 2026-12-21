class Solution {
public:
    bool isPrefixString(string s, vector<string>& l) {
        string p="";
        for(int i=0;i<l.size();i++){
            p+=l[i];
            if(p==s){
                return true;
            }
        }
        return false;
    }
};