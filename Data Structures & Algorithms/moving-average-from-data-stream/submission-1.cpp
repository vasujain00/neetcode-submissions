class MovingAverage {
public: 
deque<double> qu;
int n;
    MovingAverage(int size) {
        n = size;
    }
    
    double next(int val) {
        
        qu.push_back(val);

        if(qu.size() > n) 
        {
            qu.pop_front();
        }

        double sum = 0;
        for(auto a : qu) {
            sum+=a;
        }

        return sum/qu.size();
        
    }
};
