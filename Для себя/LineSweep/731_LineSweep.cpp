#include <map>
#include <vector>
#include <unordered_map>

using namespace std;


class MyCalendarTwo {
private:
    unordered_map<int, int>prefix;
public:
    MyCalendarTwo() {
        
    }
    
    bool book(int startTime, int endTime) {
        for(int num = startTime; num < endTime; num++){
            if(prefix.find(num) != prefix.end() && prefix[num] == 2){
                return false;
            }
        }

        for(int num = startTime; num < endTime; num++){
            prefix[num]++;
            
        }
        return true;
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */