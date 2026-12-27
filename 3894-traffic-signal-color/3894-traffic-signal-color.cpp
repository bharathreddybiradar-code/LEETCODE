class Solution {
public:
    string trafficSignal(int timer) {
    string s;
        if(timer==0){
        s="Green";
        return s;
        }
        else if(timer==30){
            s="Orange";
            return s; 
        }
        else if(timer>30 && timer<=90){
            s="Red";
            return s;
        }else{
            s="Invalid";
            return s;
        }
        return {};
    }
};