class Solution {
public:
    int majorityElement(vector<int>& nums) {
         /*correct
        unordered_map<int,int> count;

        for(int i=0;i<nums.size();i++)
        {
            count[nums[i]]++;

            if(count[nums[i]]>nums.size()/2){return nums[i];}
        }
        return -1;*/

    //optimal appraoch

    int count=0;
    int canditate=-1;
    for(int i=0;i<nums.size();i++)
    {
        if(count==0){canditate=nums[i];}
        
        if(canditate==nums[i]){count++;}
        else{count--;}
    }
    return canditate;
    }
};