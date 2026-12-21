#include<algorithm>
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        nums1.insert(nums1.end(), nums2.begin(), nums2.end());
        sort(nums1.begin(), nums1.end());
        int l;
        double median;
        l = nums1.size()/2;
        if(nums1.size()%2==0)
            median = (nums1[l]+nums1[l-1])/2.0;
        else
           median = nums1[l]; 
        return median;
    }
};
