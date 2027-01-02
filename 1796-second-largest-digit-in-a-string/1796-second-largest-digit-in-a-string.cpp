class Solution {
public:
    int secondHighest(string s) {
        int maxx=-1;
        int ans=-1;
        for(int i =0;i<s.size();i++){
            char ch=s[i];
            if(isdigit(ch)){
                int num=ch-'0';
                if(num>maxx){
                    ans=maxx;
                    maxx=num;
                }
                else if(num<maxx&&num>ans){
                    ans=num;
                }
               
            }
        }
        return ans;
    }
};