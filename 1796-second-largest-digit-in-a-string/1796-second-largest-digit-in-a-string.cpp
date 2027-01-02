class Solution {
public:
    int secondHighest(string s) {
      int fl=INT_MIN;
      int sl=INT_MIN;

      for(char ch:s){
        if((ch>='a' && ch<='z')){continue;}
        else{
            int num=ch-'0';
            if(num>fl){
                sl=fl;
                fl=num;
            }
            else if(num>sl && num!=fl){
                sl=num;
            }
        }
      }  
      return (sl!=INT_MIN)? sl:-1;
    }

};