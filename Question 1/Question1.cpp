#include <iostream>

int days_to_seconds(int days){
    return days*24*60*60;
    // Basic conversion 1 day = 24 hrs = 1440 mins = 86400 seconds
}

int main(){
    int days;
    std::cout<< "Enter the number of days to convert to seconds: "<<std::endl;
    std::cin>> days;
    std::cout<< days << " day(s) into seconds is " << days_to_seconds(days) <<std::endl;
    return 0;
}
