/*
n = 4

to a = n / 2 = 2
[10 30 30 400]
cost = 10 + 30 = 40

to b = n / 2 = 2
[20 20 50 200]
cost = 20 + 20 = 40
*/
class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        sort(costs.begin(), costs.end(), [&](vector<int>& a, vector<int>& b) {
            return a[0] - a[1] < b[0] - b[1];
        });
        int n = costs.size();

        int i = 0;
        int cost = 0;


        for(;i < n; i++) {
            if(i < n / 2) {
                cost += costs[i][0];
            }else {
                cost += costs[i][1];
            }
        }

        return cost;
    }
};