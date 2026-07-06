class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int officer = 0;
        int k=1;
        int cm=1;

        while(cm<nums.size())
        {
            if(nums[cm]==nums[cm-1])
            {
                cm++;
                continue;
            }
            else
            {
                nums[officer+1] = nums[cm];
                officer++;
                cm++;
                k++;
            }
        }

        cout<<"number of unique elements are : " <<k;
        return k;
    }
};