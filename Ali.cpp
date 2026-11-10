#include <bits/stdc++.h>
using namespace std;
#include<cstdint>

/* I recommend searching about the idea of these fucntions before tring to understand them as knowing the idea will facilitate 
the operation of understanding the comments I have wrote*/



//this function is for shifting the value left 
uint8_t Shift_Left (uint8_t value,uint8_t steps){

    if(steps>=8) return 0; // if steps>8 , it means that the value became holes so we return 0
    
    else  return value<<steps; // shifting the value to the left
    
}




// this function is for shifting the value right
uint8_t Shift_Right (uint8_t value,uint8_t steps){
    if(steps>=8) return 0; //this as the idea of shifting left
    
    else  return value>>steps; // shifting value to the right
}



//this function is for rotating the value right , it looks like the circular motion 
uint8_t Rotate_Right (uint8_t value,uint8_t steps){

    steps=steps%8; // the modulo operation is very important operation , I recommend learing its idea

    if(steps==0) return value;

    else return (value>>steps) | (value<<8-steps);

    //(value>>steps) ====== we here shift the value by this steps to the right 
    // (value<<8-steps) ====== we here shift the remaining value to the left 
    // after these two operations we implement bitwise OR operations on them so that we get the needed value

}