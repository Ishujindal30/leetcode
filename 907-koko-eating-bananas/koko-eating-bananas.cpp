class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int s = 1;
        int e = *max_element(piles.begin(), piles.end());
        int n = piles.size();

        while (s < e) {
            int mid = s + (e - s) / 2;

            long long hours = 0;                       
            for (int i = 0; i < n; i++) {
                hours += (piles[i] + mid - 1) / mid;   
            }

            if (hours > h) {
                s = mid + 1;     
            } else {
                e = mid;         
            }
        }
        return s; 
    }
};