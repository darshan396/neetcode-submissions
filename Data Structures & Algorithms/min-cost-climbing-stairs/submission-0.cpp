class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n  = cost.size();
        int b = cost[n-1];
        int a  = cost[n-2];
        
        for(int i = n-3; i >= 0 ; i--){
            int temp = a;
            a = min(cost[i]+a , cost[i]+b);
            b = temp;
        }

        return min(a,b);
    }
};
