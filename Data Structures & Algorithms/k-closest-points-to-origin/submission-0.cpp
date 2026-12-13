class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
        priority_queue<pair<int, vector<int>>, vector<pair<int, vector<int>>>, greater<pair<int, vector<int>>>> minHeap;

        for(auto point : points) {

            int eucelidianDistance = point[0] * point[0] + point[1] * point[1];
            minHeap.push({eucelidianDistance, point});

        }

        vector<vector<int>> ans;
        while(k--) {

            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return ans;

    }
};
