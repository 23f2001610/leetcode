class Solution {
public:
int maxsubarray(vector<int>& nums)
{
    int bestending=nums[0];
    int ans=nums[0];
    for(int i=1;i<nums.size();i++)
    {
        int v1=bestending+nums[i];
        int v2=nums[i];
        bestending=max(v1,v2);
        ans=max(ans,bestending);
    }
    return ans;
}
int minsubarray(vector<int>& nums)
{
    int bestending=nums[0];
    int ans2=nums[0];
    for(int i=1;i<nums.size();i++)
    {
        int v1=bestending+nums[i];
        int v2=nums[i];
        bestending=min(v1,v2);
        ans2=min(ans2,bestending);
    }
    return abs(ans2);
}



    int maxAbsoluteSum(vector<int>& nums) 
    {
        int a=maxsubarray(nums);
        int b=minsubarray(nums);
        return max(a,b);

    }
};