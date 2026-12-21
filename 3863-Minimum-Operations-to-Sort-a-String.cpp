class Solution {
public:
    int minOperations(string s) {
        if(s.size()==0){
            return -1;
        }
        if(s.size()==1)
            return 0;
        if(s.size()==2){
            if(s[0]<=s[1])
            return 0;
            else
            return -1;
        }
        int count=0;
        
       int p1=1,p2=1,p3=0;

       for(int i=1;i<s.size()-1;i++){
            if(s[i]>s[i+1]){
                p1=0;
            }
       }
       for(int i=0;i<s.size()-2;i++){
            if(s[i]>s[i+1]){
                p2=0;
            }
       }
        if(p1 && p2)
            return 0;
        
        char mn = s[0], mx = s[0];
        int n=s.size();
        for (int i = 1; i < n; i++) {
            if (s[i] < mn)
                mn = s[i];
            if (s[i] > mx)
                mx = s[i];
        }

        if (s[0] == mn || s[n - 1] == mx)
            return 1;

        for (int i = 1; i < n - 1; i++) {
            if (s[i] == mn || s[i] == mx)
                return 2;
        }

        return 3;
            

    }
};