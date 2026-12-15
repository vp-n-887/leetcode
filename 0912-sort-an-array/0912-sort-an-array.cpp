class Solution {
public:
    void swap(int *a,int *b)
    {
        int temp=*a;
        *a=*b;
        *b=temp;
    }

     void heapify(vector<int>& nums,int i,int n)
    {
        int max=i;
        int left=2*i+1;
        int right=2*i+2;

        if(left<n&&nums[left]>nums[max]){max=left;}
        if(right<n&&nums[right]>nums[max]){max=right;}

        if(max!=i)
        {
            swap(&nums[max],&nums[i]);
            heapify(nums,max,n);
        }
        
    }


    vector<int> sortArray(vector<int>& nums) {
        for(int i=nums.size()/2-1;i>=0;i--)
        {
            heapify(nums,i,nums.size());
        }

        for(int i=nums.size()-1;i>=0;i--)
        {
            swap(&nums[i],&nums[0]);
            heapify(nums,0,i);
        }

        return nums;
    }
    
};