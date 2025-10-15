


    #include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter your marks (0 - 100): ");
    scanf("%d", &marks);

    
    switch (marks / 10) {
         
        case 9:   
            grade = 'A';
            printf("Excellent work !");
            break;
        case 8:  
            grade = 'B';
            printf("Well Done !");

            break;
        case 7:   
            grade = 'C';
            printf("Excellent work !");

            break;
        case 6:  
            grade = 'D';
            printf("Good job !");

            break;
        case 5:   
            grade = 'E';
            printf("You passed but could not better !");

            break;
        default:  // 
            grade = 'F';
            printf("sorry You are fail !");

            break;
    }

    printf("Your grade is: %c\n", grade);

    return 0;
}

