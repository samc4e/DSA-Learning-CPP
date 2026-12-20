class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int maxi=0;

        int lsum=accumulate(cardPoints.begin(),cardPoints.begin()+k,0);
        int rsum=accumulate(cardPoints.end()-k,cardPoints.end(),0);
        
        maxi=max(lsum,rsum);
        int i=1;
        while(k--){
            lsum-=cardPoints[k];
            lsum+=cardPoints[n-i];
            maxi=max(maxi,lsum);
            i++;
        }
        return maxi;
    }
};