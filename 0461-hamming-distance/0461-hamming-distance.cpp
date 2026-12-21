class Solution {
public:
    int hammingDistance(int x, int y) {
        int xor_result = x ^ y;
        int distance = 0;
        
        // Count the number of set bits (1s)
        while (xor_result > 0) {
            // Brian Kernighan's Algorithm: clears the lowest set bit
            xor_result &= (xor_result - 1);
            distance++;
        }
        
        return distance;
    }
};
