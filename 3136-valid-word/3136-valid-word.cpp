class Solution {
public:
    bool vowel(char ch){
        if(ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U' ||
           ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
            return true;
        }
        return false;
    }
    bool constt(char ch){
        if(ch!='A' && ch!='E' && ch!='I' && ch!='O' && ch!='U' &&
           ch!='a' && ch!='e' && ch!='i' && ch!='o' && ch!='u'){
            return true;
        }
        return false;
    }
    bool isValid(string word) {
        if(word.size()<3){
            return false;
        }
        int v=0;
        int c=0;
        for(int i=0;i<word.size();i++){
            if(!isalnum(word[i])){
                return false;
            }
            if(isalpha(word[i])){
                if(vowel(word[i])){
                    v++;
                }
                else{
                    c++;
                }
            }
        }
        if(v>=1 && c>=1){
            return true;
        }
        return false;
    }
};