class Solution {
public:
    int maximumSwap(int num) {
        string number = to_string(num);

        char maxDigit = '0';
        int maxIndex = -1;
        int l = -1;
        int r = -1;

        for(int j = (int)number.size() - 1; j >= 0; j--){

            if(number[j] > maxDigit) {
                maxDigit = number[j];
                maxIndex = j;
            }

            else if(number[j] < maxDigit) {
                l = j;
                r = maxIndex;
            }


        }

        if (l == -1) return num; 

        swap(number[l], number[r]);

        return stoi(number);
 
    }
};
