class Solution {
public:
    int climbStairs(int n) {
        if (n <= 2) return n;
        
        int twoStepsBefore = 1;
        int oneStepBefore = 2;
        int currentWays = 0;
        
        for (int i = 3; i <= n; i++) {
            currentWays = oneStepBefore + twoStepsBefore;
            twoStepsBefore = oneStepBefore;
            oneStepBefore = currentWays;
        }
        
        return currentWays;
    }
};