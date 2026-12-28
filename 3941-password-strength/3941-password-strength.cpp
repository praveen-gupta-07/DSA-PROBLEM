class Solution {
public:
    int check(char ch){
        if(ch>='a' && ch<='z'){
            return 1;
        }else if(ch>='A' && ch<='Z'){
            return 2;
        }else if(ch>='0' && ch<='9'){
            return 3;
        }else{
            return 5;
        }
    }

    int passwordStrength(string password) {
        unordered_map<char,int> mp;

        for(int i=0;i<password.size();i++){
            mp[password[i]]++;
        }

        int ans=0;

        for(auto it:mp){
            ans+=check(it.first);
        }

        return ans;
    }
};