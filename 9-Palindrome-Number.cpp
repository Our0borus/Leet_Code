class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }

        long long int s=0;

        int temp=x;

        while(temp>0){
            s=s*10+temp%10;
            temp/=10;
        }
        if(s==x){
            return true;
        }
        return false;
    }
};