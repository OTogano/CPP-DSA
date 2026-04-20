#include <iostream>

double average(int numbers[5]){
    double sum = 0;
    for(int i = 0; i < 5; i++){
        sum += numbers[i];
        //loop for adding the 5 elements together
    }
    // divide the element sum with the number of elements to return the average
    return (sum/5);
}

int main(){
    int x = 0;
    int num;
    int array[5];
    while (x < 5){
        //loop that asks user to input 5 numbers
        std::cout<< "Enter a number into position "<<x<<" of the array"<<std::endl;
        std::cin>> num;
        array[x] = num;
        x += 1;
    }
    std::cout<<"Done! the average of the values in the array of five elements is "<<average(array)<<std::endl;
    return 0;
}