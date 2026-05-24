# Single Pass Solution
# T.c= O(n) and S.c=O(1)

class Solution {
public:
    void sortColors(vector<int>& nums) {
        
        int n=nums.size();
        int low=0, mid=0, high=n-1;

        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low], nums[mid]);
                mid++;
                low++;
            }
            else if (nums[mid]==1){
                mid++;
            }
            else {
                swap(nums[mid], nums[high]);
                high--;

            }
        }
    }
};


# Two Pass Solution
# T.c= O(n) and S.c=O(1)

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int zero=0, one=0, two=0;
        for(int i=0;i<n;i++){

            if(nums[i]==0){
                zero++;
            }
            else if(nums[i]==1){
                one++;
            }else two++;

        }

        int i=0;

        while(zero--){
            nums[i]=0;
            i++;
        }
        while(one--){
            nums[i]=1;
            i++;
        }
        while(two--){
            nums[i]=2;
            i++;
        }
    }
};