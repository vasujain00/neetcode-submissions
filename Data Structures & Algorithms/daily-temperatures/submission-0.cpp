class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        
        stack<int> tempMeter;
        vector<int> results(temperatures.size(),0);


        for(int j=temperatures.size()-1;j>=0;j--) {

        while(!tempMeter.empty() && temperatures[j] >= temperatures[tempMeter.top()]) {
            tempMeter.pop();
        }

        if(!tempMeter.empty() && temperatures[j] < temperatures[tempMeter.top()])
        {
            results[j] = tempMeter.top() - j;

        }

        tempMeter.push(j);
    }

    return results;

    }

};

