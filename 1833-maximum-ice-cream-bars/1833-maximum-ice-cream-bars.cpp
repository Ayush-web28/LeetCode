class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int sum=0;
        int c=0;
        sort(costs.begin(), costs.end());
        int min=0;
        for(int i=0; i<costs.size(); i++){
            min = min + costs[i];
            if(min<=coins){
                c++;
            }
            else
                break;
        }
        return c;
    }
};
