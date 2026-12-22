class Solution {
public:
    int minDeletion(string s, int k) {
        int uniCh=0;

        vector<int>hash(26,0);
        for(char ch:s){
            if(hash[ch-'a']==0){uniCh++;}
            hash[ch-'a']++;
        }
        if(uniCh<=k)return 0;
        int del=uniCh-k;
        int delCh=0;
        cout<<uniCh<<endl;
        for(int i=0;i<26;i++){
            int mini=INT_MAX;
            int miniIdx=0;
            for(int j=0;j<26;j++){
                if(hash[j]!=0){
                    if(hash[j]<mini){
                        mini=hash[j];
                        miniIdx=j;
                    }
                }
            }
            hash[miniIdx]=0;
            del--;
            delCh+=mini;
            if(del==0)break;
        }
        return delCh;
    }
};