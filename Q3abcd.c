#include <stdio.h>
#include <string.h>

//defining structure
struct Person{
    char first_name[30];
    char surname[30];
    char date_of_birth[15];
    float height;
    float weight;
    char eye_color[15];
    char citizenship[30];
};

int main(){
    struct Person person1, person2;

    //show details for first person
    printf("Enter First name:");
    scanf("%s", person1.first_name);
    printf("Enter Surname:");
    scanf("%s", person1.surname);
    printf("Enter dtae of birth(DD:MM:YYYY):");
    scanf("%s", person1.date_of_birth);
    printf("Enter height (cm's):");
    scanf("%f", &person1.height);
    printf("Enter weight (kg's):");
    scanf("%f", &person1.weight );
    printf("Enter eye colour:");
    scanf("%s", person1.eye_color);
    printf("Enter country of citinzenship:");
    scanf("%s", person1.citizenship);

    //displaying enetered details by user

    printf("\nEntered Details:\n");
    printf("Name: %s %s\n" , person1.first_name, person1.surname);
    printf("Date of Birth: %s\n", person1.date_of_birth);
    printf("Height: %.2f cm\n", person1.height);
    printf("Weight: %.2f kg\n", person1.weight);
    printf("Eye Colour: %s\n", person1.eye_color);
    printf("Citizenship: %s\n", person1.citizenship);

    //copies date over to the second person

    person2 = person1;

    //modifying second persons details
    printf("\nModifying Second Persons Record ---\n");
    printf("Enter new first name:");
    scanf("%s", person2.first_name);
    printf("Enter new weight (kgs)");
    scanf("%f", &person2.weight);

    //displaying new data for second person
    printf("\nModified details for second person:\n");
    printf("Name: %s %s\n" , person2.first_name, person2.surname);
    printf("Date of Birth: %s\n", person2.date_of_birth);
    printf("Height: %.2f cm\n", person2.height);
    printf("Weight: %.2f kg\n", person2.weight);
    printf("Eye Colour: %s\n", person2.eye_color);
    printf("Citizenship: %s\n", person2.citizenship);




}