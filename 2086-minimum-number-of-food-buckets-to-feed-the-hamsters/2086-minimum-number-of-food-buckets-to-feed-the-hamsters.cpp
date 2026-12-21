class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int cnt = 0;

        for(int i = 0; i < n; i++) {

            if(hamsters[i] != 'H')
                continue;

            // Already fed by the left bucket
            if(i > 0 && hamsters[i-1] == 'B')
                continue;

            // Place bucket on the right if possible
            if(i < n-1 && hamsters[i+1] == '.') {
                hamsters[i+1] = 'B';
                cnt++;
            }

            // Otherwise, place bucket on the left
            else if(i > 0 && hamsters[i-1] == '.') {
                hamsters[i-1] = 'B';
                cnt++;
            }

            // No possible bucket position
            else {
                return -1;
            }
        }

        return cnt;
    }
};
