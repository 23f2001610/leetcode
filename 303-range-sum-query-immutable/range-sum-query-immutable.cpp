
class NumArray {
public:
    vector<int> score;

    NumArray(vector<int>& nums) 
    {
        score.resize(nums.size());

        score[0] = nums[0];

        for(int i = 1; i < nums.size(); i++)
        {
            score[i] = score[i-1] + nums[i];
        }
    }
    
    int sumRange(int left, int right) 
    {
        if(left == 0)
            return score[right];

        return score[right] - score[left-1];
    }
};
