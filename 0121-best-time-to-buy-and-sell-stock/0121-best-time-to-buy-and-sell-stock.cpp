class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[0];
        int maxans=0;
        for(int i=1;i<prices.size();i++){
            if(buy>prices[i]){
                buy=prices[i];
            }
            maxans=max(maxans, prices[i]-buy);
        }
        return maxans;
    }
};