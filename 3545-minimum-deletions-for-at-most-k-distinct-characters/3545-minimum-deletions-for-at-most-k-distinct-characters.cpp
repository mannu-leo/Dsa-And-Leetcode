class Solution {
public:
    int minDeletion(string s, int k) {
        int count[26]={0};
        for(int i=0;i<s.size();i++){
            count[s[i]-'a']++;
        }
        sort(count,count+26);
        int dist=0;
        for(int i=0;i<26;i++){
            if(count[i]!=0){
                dist++;
            }

        }
        int ans=dist-k;
        if(ans<=0){
            return 0;
        }
        int res=0;
        int i=0;
        while(ans!=0){
            if(count[i]>0){
                res+=count[i];
                ans--;
            }
            i++;
        }
        return res;
    }
    
};