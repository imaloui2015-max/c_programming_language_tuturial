# include <stdio.h>
# include <stdbool.h>
# include <string.h>
# include <math.h>

int main() {
    /*
    int age = 16;
    float gpa = 4.0;
    double score = 19.8755543235; // use double if you want any long percision
    char grade = 'A';
    char name[100] = "Ayman";
    bool isStudent = true;

    printf("Hallo I  Have %d years old\n", age);
    printf("My Gba Is %.1f\n", gpa);
    printf("Your score is %.10lf\n", score);
    printf("Your Grade is %c\n", grade);
    printf("Hallo %s\n", name);
    printf("%d\n", isStudent);

    if (isStudent){
        printf("Yes You Are a Student Welcome");
    } else {
        printf("No You are not a student");
    }

    return 0;
   

    int num1 = 1;
    int num2 = 10;
    int num3 = 100;
    int num4 = -65;

    printf("%3d\n", num1); // give ita width of 3
    printf("%3d\n", num2);
    printf("%3d\n", num3);

    printf("%-3d\n", num1); // give ita width of 3
    printf("%-3d\n", num2);
    printf("%-3d\n", num3);

    printf("%d\n", num1); // give ita width of 3
    printf("%d\n", num2);
    printf("%d\n", num3);

    printf("%03d\n", num1); // give ita width of 3
    printf("%03d\n", num2);
    printf("%03d\n", num3);

    printf("%+d\n", num4);

    

    
    float score1 = 765.98787;
    float score2 = 32.9731221;
    float score3 = -54.90;

    printf("%+8.2f\n", score1);
    printf("%+8.3f\n", score2);
    printf("%+8.1f\n", score3);


    

    int age = 0;
    float score = 0.0f;
    char name[30] = "";
    char grade = '\0';

    printf("Enter Youe age: ");
    scanf("%d", &age);

    printf("Enter Your score: ");
    scanf("%f", &score);

    getchar();
    printf("Enter Your name: ");
    //scanf("%s", &name);
    fgets(name, sizeof(name), stdin);
    name[strlen(name)-1] = '\0';

    printf("Enter Your grade: ");
    scanf(" %c", &grade);


    printf("%d\n", age);
    printf("%.2f\n", score);
    printf("%s\n", name);
    printf("%c\n", grade);

    

    // Shopping mall

    char element[100] = "";
    int quantity = 0;
    float price = 0.0f;
    float total = 0.0f;
    char currency = '$';

    printf("What do you want to buy here: ");
    fgets(element, sizeof(element), stdin);
    element[strlen(element)-1] = '\0';

    printf("What is the price of that element: ");
    scanf("%f", &price);

    printf("And Also How Much/Many do u want to buy: ");
    scanf("%d", &quantity);

    total = price * quantity;
    printf("The total is %c%.2f for %d %ss\n", currency, total, quantity, element);

   
    /// Compund calculator

    double current = 0.0;
    double rate = 0.0;
    int years = 0;
    int nCompounded = 0;
    double total = 0.0;

    printf("Compounded Interest Calculator\n");

    printf("Enter The Principal (P): ");
    scanf("%1f", &current);

    printf("Enter The Annual Interest Rate (r): ");
    scanf("%1f", &rate);
    rate = rate / 100;

    printf("Enter The Number of Years (t): ");
    scanf("%d", &years);

    printf("Enter The Number of Times Interest is Compounded Per Year (n): ");
    scanf("%d", &nCompounded);

    total = current * pow(1 + (rate / nCompounded), nCompounded * years);
    printf("The total amount after %d years is: %.2f\n", years, total);

    return 0;
    

    char name[100] = "";

    printf("Enter Your Full Name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    if (strlen(name) == 0) {
        printf("You did not enter a name.\n");
        return 1; // Exit with an error code
    }else {
        printf("Hello, %s!\n", name);
    }
    */

    // Switch in C

    int res;

    printf("Enter a Number Btw 1 and 3: ");
    scanf("%d", &res);


    switch (res) {
        case 1:
            printf("Case 1\n");
            break;
        case 2:
            printf("Case 2\n");
            break;
        case 3:
            printf("Case 3\n");
            break;
        default:
            printf("Default Case\n");
    }
}
