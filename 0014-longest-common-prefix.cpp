//Algorithmic pattern: String Traversal → Vertical Scanning
class Solution{
public:
    string longestCommonPrefix(vector<string>& strs){
        string first = strs.front();

        for(int col = 0; col < first.size(); col++){
            for(int row = 0; row < strs.size(); row++){
                if(col >= strs[row].size() || first[col] != strs[row][col]){
                    return first.substr(0, col);
                }
            }
        }

        return first;
    }
};
