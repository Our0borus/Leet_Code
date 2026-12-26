class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> a(101,0),s;
        for(int i=0;i<bulbs.size();i++){
            if(a[bulbs[i]]==0){
                a[bulbs[i]]=1;
            }
            else{
                a[bulbs[i]]=0;
            }
        }
        for(int i=1;i<101;i++){
            if(a[i]==1){
                s.push_back(i);
            }
        }
        return s;
    }
};