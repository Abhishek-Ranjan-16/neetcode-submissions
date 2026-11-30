class Solution {
public:
    bool eats(vector<int>& piles, int h, int banana_rate) {
        long long sum = 0;

        for(int i = 0; i < piles.size(); i++) {
            sum += piles[i]/banana_rate 
                 + (piles[i]%banana_rate ? 1 : 0);

            if(sum > h) return false;
        }

        return true;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int start = 1;
        int end = *max_element(piles.begin(), piles.end());
        int ans = end;

        while(start <= end) {
            int banana_rate = start + (end-start)/2;

            if(eats(piles, h, banana_rate)) {
                ans = banana_rate;
                end = banana_rate - 1;
            } else {
                start = banana_rate + 1;
            }
        }

        return ans;
    }
};