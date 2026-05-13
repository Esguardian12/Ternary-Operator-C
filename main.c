#include <stdio.h>
#include <stdbool.h>

int main(){

    //ternary operator ? = shorthand for if else statements

    // (condition) ? value_if_true : value_if_false;

    int x = 5;
    int y = 6;
    int max = (x > y) ? x : y;
    printf("%d\n ", max);


    bool isOnline = true;
    printf("%s\n", (isOnline) ? "online" : "offline");

    int number = 8;
    printf("%d is %s\n", number, (number % 2 == 0) ? "even" : "odd");
    
    int age = 30;
    printf("%d is %s\n", age, (age % 2 == 0) ? "even" : "odd");
    printf("%s\n", (age > 18) ? "adult" : "child");

    // int hours = 11;       *This was the first example the other example will demanstrate meridiem
    // int minutes = 3;
    // printf("%02d:%02d %s", hours, minutes, (hours < 12) ? "AM" : "PM");   //The %02d places a zero where it needs to be AKA padding 

    int hours = 12;
    int minutes = 30;
    char *meridiem = (hours < 12) ? "AM" : "PM";    // * = pointer
    printf("%02d:%02d %s", hours, minutes, meridiem);   //%s will display chars until it reaches '\0' (null terminator)



    return 0;
}