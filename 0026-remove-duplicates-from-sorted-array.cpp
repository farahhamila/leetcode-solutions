//Algorithmic pattern: Two Pointers → Read and Write Pointers (Fast and Slow Pointers).
//Algorithmic pattern: Two Pointers → Same-Direction Pointers (Read/Write).
class Solution{
public:
    int removeDuplicates(vector<int>& nums){
        int write = 1;

        for(int read = 1; read < nums.size(); read++){
            if(nums[read] != nums[write - 1]){
                nums[write] = nums[read];
                write++;
            }
        }

        return write;
    }
};
