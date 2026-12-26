class Solution {
public:
    string bestHand(vector<int>& ranks, vector<char>& suits) {
        unordered_map<int,int>mp1;
        unordered_map<char,int>mp2;
        for(int i=0;i<ranks.size();i++){
            mp1[ranks[i]]++;
        }
        for(int i=0;i<suits.size();i++){
            mp2[suits[i]]++;
        }
        int con1=0;
        int con2=0;
        int con3=0;
        for(auto it:mp1){
            if(it.second>=3){
                con2=1;
            }else if(it.second==2){
                con3=1;
            }
        }
        for(auto it:mp2){
            if(it.second==5){
                con1=1;
            }
        }
        if(con1==1){
            return "Flush";
        }else if(con2==1){
            return "Three of a Kind";
        }else if(con3==1){
            return "Pair";
        }
        return "High Card";
    }
};