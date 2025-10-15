


    #include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter your marks (0 - 100): ");
    scanf("%d", &marks);

    
    switch (marks / 10) {
         
        case 9:   
            grade = 'A';
            printf("you are eligible to next level !");

            break;
        case 8:  
            grade = 'B';
            printf("you are eligible to next level !");

            break;
        case 7:   
            grade = 'C';
            printf("you are eligible to next level !");

            break;
        case 6:  
            grade = 'D';
            printf("you are eligible to next level !");

            break;
        default:  // 
            grade = 'F';
            printf("plz try again letter !");

            break;
    }

    printf("Your grade is: %c\n", grade);

    return 0;
}

