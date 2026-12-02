class Solution {
public:
    int firstUniqChar(string s) {
        int count[26]={0};
        fill(count,count+26,-1);
        int k=0;
        for(int i=0;i<s.size();i++){
            k=s[i]-'a';
            if(count[k]>-1){
                count[k]=-2;
            }else if(count[k]==-1){
                count[k]=i;
            }
        }
        int mi=s.size();
        for(int i=0;i<26;i++){
            if(mi>count[i] && count[i]>-1){
                mi=count[i];
            }
        }
        if(mi==s.size()){
            return -1;
        }
        return mi;
    }
};