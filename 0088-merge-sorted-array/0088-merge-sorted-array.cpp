class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        /*int i=0;
        int x = m+n;
        vector<int> temp;

        for(int i=0; i<m; i++){
            temp.push_back(nums1[i]);
        }

        nums1 = temp;

        while(nums1.size()<=x && i<n){
            nums1.push_back(nums2[i]);
            i++;
        }
        sort(nums1.begin(), nums1.end());
        for(int i=0; i<nums1.size(); i++){
            cout<<nums1[i]<<" ";
        */
        for (int j = 0, i = m; j<n; j++){
            nums1[i] = nums2[j];
            i++;
        }
        sort(nums1.begin(),nums1.end());
        
    }
};
