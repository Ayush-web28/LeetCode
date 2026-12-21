class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int temp, pos;
        for(int i=0; i<nums1.size(); i++){
            temp = nums1[i];
            for(int j=0; j<nums2.size(); j++){
                if(nums2[j]==temp){
                    pos = j;
                    break;
                }    
            }
            for(int j=pos; j<nums2.size(); j++){
                if(nums2[j]>temp){
                    nums1[i] = nums2[j];
                    break;
                }
                else
                    nums1[i] = -1;
            }
        }
        return nums1;
    }
}; //if(i!=nums1.size()-1)

