#include <iostream>
#include <vector>

using namespace std;

class Solution {
private:
    int getPosition(vector<int>& nums, int n, int median){
        int pos = 0;
        int l = 0, r = n - 1;
        while (l <= r)
        {
            int mid = (l + r) / 2;
            if(nums[mid] <= median){
                pos = mid;
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }

        return pos;
        
    }
    int what_to_return(vector<int>& nums1, vector<int>& nums2, int pos){
        if(nums1.size() < pos){
            return nums2[pos - nums1.size()];
        }else{
            return nums1[pos];
        }
    }
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size(), n2 = nums2.size();

        int l = 0, r = n2 - 1;
        int in_full_array_n2_pos = 0;

        while (l <= r)
        {
            int mid = (l + r) / 2;
            
            int pos = getPosition(nums1, n1, mid);
            if(pos + mid + 1 == (n1 + n2) / 2){
                in_full_array_n2_pos = mid;
                break;
            }
            else if (pos + mid + 1 < (n1 + n2) / 2)
            {
                in_full_array_n2_pos = mid;
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        
         
        if((n1 + n2) % 2 == 1){
            int pos = getPosition(nums1, n1, in_full_array_n2_pos);
            if(pos + in_full_array_n2_pos + 1 == (n1 + n2) / 2){
                return what_to_return(nums1, nums2, pos + in_full_array_n2_pos + 1);
            }
            else if(nums1.back() < nums2[0]){
                return what_to_return(nums1, nums2, (n1 + n2) / 2);
            }else{
                return what_to_return(nums2, nums1, (n1 + n2) / 2);
            }
        }
        else{
            int pos_1 = getPosition(nums1, n1, in_full_array_n2_pos);
            int pos_2 = min(what_to_return(nums1, nums2, pos_1 + 1), what_to_return(nums2, nums1, pos_1 + 1));
        }
    }
};