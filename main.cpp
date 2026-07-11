//Problem no. 31 Next permutation
class Solution {
public:

    void nextPermutation(vector<int>& nums) {
     // next_permutation(nums.begin(), nums.end());
      //optimal approach other than stl: 
      //1. Match the larger prefix from the starting:
      int n=nums.size();
      int ind=-1; //to find the index of breakpt
      for(int i=n-2; i>=0; i--){
        if(nums[i]<nums[i+1]){
            ind=i;
            break;
        }     
     }
     //manage the edge case, i.e, last permutation
     if(ind==-1) {
        reverse(nums.begin(), nums.end());
        return;
     }
     

        //2. Find someone greater than bpt. but close too
        for(int i=n-1; i>ind; i--){
            if(nums[i]>nums[ind]){
                swap(nums[i], nums[ind]);
                break;
            }
        }
        //sort the remaining part or just reverse it
        reverse(nums.begin() + ind + 1, nums.end());
    }
};