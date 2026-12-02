class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        using namespace std;

        sort(intervals.begin(), intervals.end());
        int length = static_cast<int>(intervals.size());
        if(length == 1) return intervals;
        vector<vector<int>> result;
        
        result.push_back(intervals[0]);
        
        for(int i = 1; i < length; i++){
            if(result.back()[1] >= intervals[i][0]){
                result.back()[1] = max(result.back()[1], intervals[i][1]);
            }else{
                result.push_back(intervals[i]);
            }
        }
        return result;
    }
};