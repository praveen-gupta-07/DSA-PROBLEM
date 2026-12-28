class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string con="";
        for(int i=0;i<words.size();i++){
            con+=words[i];
            if(con==s){
                return true;
            }
            if(con.size()>s.size()){
                return false;
            }
        }
        return false;
    }
};