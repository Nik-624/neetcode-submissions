class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int length = prices.size();
        int profit=0; 
        int diff = 0;
        int min;  
        if(length == 1){
            return 0;
        }
        for (int i=0;i<length;i++){
            if (prices[i]<min){
                min = prices[i];
            }
            diff = prices[i]- min;
            if (profit<diff){
                profit = diff;
            }
        }
    return profit;
    }
};
