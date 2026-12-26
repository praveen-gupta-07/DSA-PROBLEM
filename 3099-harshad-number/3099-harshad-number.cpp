class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int check=0;
        int org=x;
        int rem;
        while(x!=0){
            rem = x%10;
            check+=rem;
            x=x/10;
        }
        if(org%check==0){
            return check;
        }
        return -1;
    }
};