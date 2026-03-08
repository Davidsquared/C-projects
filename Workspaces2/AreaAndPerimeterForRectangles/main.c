/*
Author: David Toluwanimi
Purpose: Calculating the area and perimeter of a rectangle
Date: 8th of March, 2026
*/
#include <stdio.h>

int main (int argc, char **argv)
{
    printf("Calculating the area and perimeter of a rectangle: Enter Height and width");
    //declaring variables
    double height, width, perimeter, area;
    
    //accepting inputs from the user
    printf("\nHeight: ");
    scanf("%lf", &height);
    printf("\nWidth: ");
    scanf("%lf", &width);
    
    //Calculating the area and the perimeter
    perimeter = (height + width) * 2;
    area = height * width;
    
    //Printing output to the console
    printf("\n\nHeight: %.2f\nWidth: %.2f\nPerimeter: %.2f\nArea: %.2f", height, width, perimeter, area);
}