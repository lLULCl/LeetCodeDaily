#include <iostream>
#include <set>

using namespace std;

class MyCalendarTwo {
private:
    set<pair<int, int>>ovelapesBookings;
    set<pair<int, int>>bookings;
public:
    MyCalendarTwo() {
        
    }
    
    bool book(int startTime, int endTime) {
        for(pair<int, int> booking : ovelapesBookings){
            if(doesOverlap(startTime, endTime, booking.first, booking.second)){
                return false;
            }
        }
        for(pair<int, int> booking : bookings){
            if(doesOverlap(startTime, endTime, booking.first, booking.second)){
                ovelapesBookings.insert({max(startTime, booking.first), min(endTime, booking.second)});
            }
        }
        bookings.insert({startTime, endTime});
        return true;
    }

    bool doesOverlap(int start1, int end1, int start2, int end2){
        return max(start1, start2) < min(end1, end2);
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */