class Solution {
public:
    int maxPower(string s) {
        int m=1;
        int temp=1;
        for(int i=0;i<s.size()-1;i++){
            if(s[i]==s[i+1]){
                temp++;
            }else{
                if(temp>m){
                    m=temp;
                }
                temp=1;
            }
        }
        if(temp>m){
            m=temp;
        }
        return m;
    }
};