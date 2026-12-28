class Solution {
public:
    vector<string> findOcurrences(string text, string first, string second) {
        vector<string>main;
        string put="";
        for(int i=0;i<text.size();i++){
            if(text[i]==' '){
                main.push_back(put);
                put="";
            }else{
                put+=text[i];
            }
        }
        main.push_back(put);
        vector<string>ans;
        for(int i=2;i<main.size();i++){
            string f1=main[i-2];
            string s2=main[i-1];
            if(f1==first && s2==second){
                ans.push_back(main[i]);
            }
        }
        return ans;
    }
};