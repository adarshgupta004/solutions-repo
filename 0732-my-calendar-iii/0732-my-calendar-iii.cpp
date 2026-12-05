class MyCalendarThree {
public:
map<int, int> events;
    MyCalendarThree() {}       
    int book(int startTime, int endTime) {
     events[startTime] += 1;
     events[endTime] -= 1;
     int k = 0;
     int currBookings = 0;
     for(auto& it : events){
        currBookings += it.second;
        k = max(k, currBookings);
     }   
     return k;
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */