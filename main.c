# include <stdio.h>
# include <math.h>


int power(int x, int n);
int main() {
    /*

    // 1.Input/Output

    printf("Hello Word\n");
    printf("Answer %d\n", 42); // d mean that there is an integer in our parameter
    printf("Name %s\n", "Ayman");
    printf("x  %.1f i %d\n", 3.5, 100);

   

    // 2.Number input

    int usf, euf;
    printf("Enter Us Floor\n");
    scanf("%d", &usf);
    euf = usf - 1;
    printf("EU Floor %d\n", euf);

    
    // 3.String input

    char name[100];

    printf("Enter name\n");
    scanf("%100s", name); // no reference bc the name is an array so it's pointing to the first caractere in the array
    printf("Hello %s\n", name);
    

    // 4. Line input

    char line[1000];
    printf("Enter Line\n");
    scanf("%[^\n]1000s", line);
    printf("Line: %s\n", line);

    // 4.1 Line input Safety

    char line0[1000];
    printf("Enter line\n");
    fgets(line0, 1000, stdin);
    printf("Line: %s\n", line0);


    5.Read Files

    char line[1000];
    FILE *hand;
    hand = fopen("file.txt", "r");
    while ( fgets(line, 1000, hand) != NULL) {
        printf("%s", line);
    }
    

    // 6.Counted Loop

    int i;

    for (i=0, i < 7, i++){
        printf("%d\n", i);
    }

   

    // project1: Max, Min

    int first = 1;
    int val, maxval, minval;

    while (scanf("%d", &val) != EOF) {
        if ( first || val > maxval) maxval = val;
        if (first || val < minval) minval = val;
        first = 0;
    }
    printf("Maximum d\n", maxval);
    printf("MinVal %d\n", minval);

     

     // project2: Number Guessing game

     int guess;

     while (scanf("%d", &guess) != EOF) {
        if (guess == 42) {
            printf("Congratulation\n");
            break;
        }
        else if (guess < 42) 
            printf("Too low");
        
        else
            printf("Too Hight");

        // 7.Functions (calls by value)
     /*
     int mult_two_num();
     int res;

     res = mult_two_num(5, 2);
     printf("The Result is %d\n", res);

     


       
       // 8.string charactere constant

       char x[3] = "Hi";
       char y[3] = {'H', 'i'};
       printf("x %s\n", x);
       printf("y %s\n", y);
       printf("%s\n", "Hi");
       printf("%c%c\n", 'H', 'i');

    char array[5] = "HELLO";
    int cout = 4;
    int x;

    for (x=0, x < 5, x++;) {
        array[cout] = array[x];
        cout--;

    };
    printf("%s", array);

    

   // for loop for tempearture covorting

    int fahr;

    for (fahr=0; fahr<=300; fahr= fahr + 20){
        printf("%4d %6.1f\n", fahr, (5.0/9.0) * (fahr-32));
   }

    // 9. Collcotion of useful programs

    int c;

    c = getchar();

    while(c != EOF){
        putchar(c);
        c = getchar();
    }

    while((c = getchar()) != EOF){
        putchar(c);
    }
    

    // putchar and getchar

    char value;
    char res;
    printf("Enter a Charactere: ");
    value = getchar();
    printf("The Charactere is (putchar): ");
    putchar(value);
    printf("\n");
    res = scanf("%c", &value);
    printf("The Charactere is (scanf): ");
    printf("%d", res);

   

     // Line Counting

     int x, nl;

     nl = 0;

     while((x = getchar()) != EOF){
        if (x == '\n'){
            ++nl;
        }
     }
     printf("%d\n", nl);

    

    // Word Counting;

    int c, nl, nc, nw, inword;

    inword = 'NO';
    nl, nc, nw = 0;

    while((c = getachar()) != EOF){
        nc++;
        if (c == '\n'){
            nl++;
        }
        if (c == '\n' || c == '\t' || c == ' '){
            inword = 'NO';
        }
        else if (inword == 'NO'){
            inword = 'YES';
            nw++;
        }
    }
    printf("%d %d %d\n",nl, nc, nw);

   

    // 10 Arrays

    int c, i, nwhite, nother;

    int digits[10];

    nwhite = nother = 0;

    for (i = 0; i < 10; i++){
            digits[i] = 0;
        }

    while((c = getchar()) != EOF){
        if (c >= '0' && c <= '9'){
            ++digits[c - '0'];

        }
        else if (c == ' ' || c == '\t' || c == '\n'){
            ++nwhite;
        }
        else {
            ++nother;
        }
    }
    printf("digits =");

    for (i = 0; i < 10; i++){
        printf(" %d", digits[i]);
    }
    printf("\nwhite space = %d, other = %d\n", nwhite, nother);


     

    // 11.Functions

    int i;

    for (i = 0; i < 10; i++){
        printf("%d %d %d\n", i, power(2, i), power(-3, i));
    }




    }

    int power(int x, int n){
        int i, p;

        p = 1;

        for (i = 1; i <= n; ++i){
            p = p * x;
        }

        return p;
    }
    
    // Some Math funcion

    int x;
    int y;

    x = 4;
    y = 2;

    x = sqrt(x);
    y = pow(3, y);

    printf("%d\n", x);
    printf("%d\n", y);
    */









    /*
    power(x, n); // old c code in function
    int x, n;
    {
        int i, p;
        p = 1;

        for (i = 1; i <= n; ++i){
            p = p * x;
        }
        return (p)
    }
    

     // REverse a string in c

     // so at the first we start by creating a char array that contains the element that we want to reverse


 

    

int mult_two_num(a, b){
    int a, b;

    int mult = a * b;

    return mult;
}
*/



