#include <stdio.h>
int main()
{
    char municipalityName[50];
    char mayorName[50];
    int population;
    
    printf("Municipal Finacial Management System\n");
    printf("Welcome to Windhoek Municipality\n");
    
    printf("Enter Municipality Name: ");
    scanf("%s", municipalityName);

    printf("Enter Major name: ");
    scanf("%s" , mayorName);

    printf("Enter the population: ");
    scanf("%d" , &population);
     
    
    printf("\nMunicipality Information\n");
    printf("Municipality: %s\n" ,municipalityName);
    printf("mayor: %s\n",mayorName);
    printf("population: %d\n" , population);

    return 0;

}