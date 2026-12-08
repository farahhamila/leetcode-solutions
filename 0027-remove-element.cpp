//Algorithmic pattern: Two Pointers → Read and Write Pointers (Fast and Slow Pointers).
//Algorithmic pattern: Two Pointers → Same-Direction Pointers (Read/Write).
class Solution{
public:
    int removeElement(vector<int>& nums, int val){
        int write = 0;

        for(int read = 0; read < nums.size(); ++read){
            if(nums[read] != val){
                nums[write] = nums[read];
                ++write;
            }
        }

        return write;
    }
};
