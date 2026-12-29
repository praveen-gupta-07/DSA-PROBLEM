class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_map<string,int> mp;
        string word="";
        for(int i=0;i<paragraph.size();i++){
            char ch=tolower(paragraph[i]);
            if(ch>='a' && ch<='z'){
                word+=ch;
            }else{
                if(word!=""){
                    if(find(banned.begin(),banned.end(),word)==banned.end()){
                        mp[word]++;
                    }
                    word="";
                }
            }
        }
        if(word!=""){
            if(find(banned.begin(),banned.end(),word)==banned.end()){
                mp[word]++;
            }
        }

        int maxi=0;
        string ans="";
        for(auto it:mp){
            if(it.second>maxi){
                maxi=it.second;
                ans=it.first;
            }
        }
        return ans;
    }
};