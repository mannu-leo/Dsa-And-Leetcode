class Solution {
    char shift(char c,int x){
        return c+x;
    }
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=1;i<n;i+=2){
            int digit=s[i]-'0';
            s[i]=shift(s[i-1],digit);
        }
        return s;
    }
};
