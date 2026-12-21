class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        unordered_map<char,int>mp;
        int l=0;
        int maxi=0;

        for(int i=0;i<n;i++){
            if(mp.find(s[i])==mp.end()){
                mp[s[i]]=1;
            }
            else{
                mp[s[i]]++;
                while(mp[s[i]]!=1){
                    if(s[i]==s[l]){mp[s[i]]=1;}
                    else{mp[s[l]]=0;}
                    l++;
                }
            }
            maxi=max(maxi,i-l+1);
        }
        return maxi;
    }
};