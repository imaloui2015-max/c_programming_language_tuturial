# include <stdio.h>
# include <stdlib.h>

void increment(int *p);

int Sum(int A[]);

void print(char* C);

void Func(int (*A)[2][2]);

int Add_by_value(int a, int b);

int Add_by_reference(int* a, int* b);

int* add_by_reference(int* a, int* b);

int Add0(int a, int b);

void printhello(){
    printf("Hello Word\n");
}

void greeting(char* name){
    printf("Hallo %s\n", name);
}

int main(){

    /*
    int a;
    int *p;

    a = 5;
    p = &a;

    printf("a = %d\n", a);


    *p = 7;
    printf("a = %d\n", a);

    printf("The adresse of p is %d\n", &p);
    printf("The adresse of a is %d\n", &a);
    printf("The Vlue By pointing to a variable (a): %d\n", *p);

    

    int a = 7;

    int *p;

    p = &a;

    // Pointer Arithemetic
    printf("%d\n", p);
    printf("%d\n", p + 1);
    printf("The size of an intger is: %d\n", sizeof(int));
    printf("The Value at adresse p: %d\n", *p);
    printf("The Value at adresse p+1: %d\n", *(p+1));

   

    int a = 8970;
    int *p;

    p = &a;

    printf("The Adresse: %d, The Value: %d\n", p, *p);

    char *p_char;

    p_char = (char*)p; // Typecasting

    printf("The Adresse: %d, The Value: %d\n", p_char, *p_char);

    printf("The Adresse: %d, The Value: %d\n", p+1, *(p+1));

    printf("The Adresse: %d, The Value: %d\n", p_char + 1, *(p_char + 1));

    

    int a = 8970;
    int *p;

    p = &a;

    void *p0;
    p0 = p; // Typecasting

    printf("The Adresse: %d, The Value: %d\n", p0, *(int*)p0);

    
    //pointer to pointer

    int x = 9;
    printf("adresse: %d, value: %d\n", &x, x);
    int *p = &x;
    *p = 7;
    int** q = &p;
    int*** z = &q;

    printf("adresse: %d, value: %d\n", &x, x);
    printf("adresse: %d, value: %d\n", p, *p);
    printf("adresse: %d, value: %d\n", q, *(*q));
    printf("adresse: %d, value: %d\n", z, *(*(*z)));

    // we can also do like the following (same result)
    printf("adresse: %d, value: %d\n", &x, x);
    printf("adresse: %d, value: %d\n", p, *p);
    printf("adresse: %d, value: %d\n", q, **q);
    printf("adresse: %d, value: %d\n", z, ***z);

    **q = *p + 2;
    printf("adresse: %d, value: %d\n", &x, x);

    

   int a;

   a = 8;

    //a = increment(a);
   increment(&a); // it well not word bc it doesn't change the value of a so (u should do a call by reference)

   printf("a = %d\n", a);

   
  int A[] = {4, 8, 3, 1};
  printf("%d\n", A);
  printf("%d\n", &A[0]);
  printf("%d\n", A[0]);
  printf("%d\n", *A);

  

  int A[] = {4, 8, 3, 1};
  int i;

  for (i=0; i < 4; i++){
      printf("%d\n", &A[i]);
      printf("%d\n", A + i);
      printf("%d\n", A[i]);
      printf("%d\n", *(A + i));
  }
    
   

  int A[] = {4, 8, 3, 1};
  int res = Sum(A);
  printf("The Sum of The Array is %d\n", res);

     

    char C[4];

    C[0] = 'A';
    C[1] = 'B';
    C[2] = 'C';
    C[3] = 'D';
    printf("%s", C);
    
   char C[] = "AYMAN";
   printf("%s\n", C);

   

   char C[50] = "Hello";
   print(C);

   

   // Multi dimensional array

   int C[3][2][2] = {
       {
           {1, 2},
           {3, 4}
       },
       {
           {5, 6},
           {7, 8}
       },
       {
           {9, 10},
           {11, 12}
       }
   };

   printf("%d\n", C[0][0][0]);
   printf("%d %d %d %d\n",  C, *C, C[0], &C[0][0][0]);
   printf("%d\n", *(C[0][0] + 1));
   printf("%d\n", *(*(*(C + 1) + 1)+1));

    

    Func(C);

      
    // Dynamic allocated memory

    int a;

    int* p;

    p = (int*)malloc(sizeof(int));

    *p = 5;

    free(p);

    p = (int*)malloc(sizeof(int));
    *p = 34;


    // Alocate memory for 50 intger

    p = (int*)malloc(50*sizeof(int));

    

    int a;

    printf("Enter The size of The array: \n");
    scanf("%d", &a);

    int* ptr = (int*)malloc(a*sizeof(int)); // dynamiclly alocated memory
    // int* ptr = (int*)calloc(a*sizeof(int)); // calloc is the same as mallow the only deference that malloc return garbage value when we don't pass any value at a current addresse but calloc return 0 inside

    int* ptr0 = (int*)realloc(ptr, 2*a*sizeof(int)); // reallocate memory for ptr0 with double size of ptr

    int* ptr1 = (int*)realloc(ptr, a/2*sizeof(int)); // reallocate memory for ptr1 with half size of ptr

    int* ptr2 = (int*)realloc(ptr, 0); // reallocate memory for ptr2 with 0 size of ptr it's equivalent to free(ptr)

    int* ptr3 = (int*)realloc(NULL, a*sizeof(int)); // reallocate memory for ptr3 with size of a it's equivalent to malloc(a*sizeof(int))


    for (int i=0; i < a; i++){
        *(ptr + i) = i + 1; // ptr[i]
    }
    // free(ptr) // it's gonna clear all the element at a current adresse in A
    for (int i=0; i < a; i++){
        printf("%d ", *(ptr + i));
    }
    printf("\n");


    

    // pointers as function return

    int a = 3, b = 1;
    
    int ans = Add_by_value(a, b);
    printf("The adresse of a (main): %d\n", &a);
    printf("The Sum is %d\n ", ans);

    int res = Add_by_reference(&a, &b);
    printf("The Sum is: %d\n", res);

    int* ptr = add_by_reference(&a, &b);
    // if we try to add for exemple a function here we well lost our acces to the ptr adresse cause during the stack when a function like add finish it clears from the stack and adding a new function to the stack it well cause some problem bc it we well alocate the same memory so when we try to print it we just print some garbage value but as a solution we can use dynamic allocated memory to store element in the queue inside of the stack that's well work fine and the dynamic memeory it is explectly dealocated using free() not like the stack that the life time of a function is when it is working but when it finished it poped from the stack directly.
    printf("The Sum is: %d\n", *ptr);
   
    //pointers to funtion.

    int c;

    int (*p)(int, int);

    p = &Add0; // Add0 same

    c = (*p)(2, 1); // do a de-referencing and executing the function same as p(2, 1)
    printf("%d\n", c);

     */

   

    void (*ptr)();

    ptr = &printhello;

    (*ptr)(); // do a de-referencing and executing the function same as ptr()

    void (*ptr0)(char*);
    ptr0 = &greeting;

    (*ptr0)("Ayman");

     


    










}

void increment(int *p){
    (*p) = (*p) + 1;
}

int Sum(int A[]){ // also we can pass int* A as a parameter
    int i , sum = 0;
    for (i = 0; i < sizeof(A)/sizeof(A[0]); i++){
        sum += *(A + i); // A[i]
    }
    return sum;
}

void print(char *C){ // C[]
    int i = 0;
    while (!(*(C + i) == '\0')){
        printf("%c", *(C + i)); // C[i] and also *C worked bc then we Increment C by 1
        i++; // like C++
    }
    printf("\n");
}

void Func(int (*A)[2][2]){ // pointer to a 3D array (A[][2][2])

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 2; j++){
            for (int k = 0; k < 2; k++){
                printf("%d ", *(*(*(A + i) + j) + k));
            }
            printf("\n");
        }
        printf("\n");
    }
}

int Add_by_value(int a, int b){
    printf("The adresse of a (Add_by_value): %d\n", &a);

    int c = a + b;
    return c;
}

int Add_by_reference(int* a, int* b){
    printf("The adresse of a (add_by_reference): %d\n", &a);
    int c = *(a) + *(b);
    return c;
}

// we can do also
int* add_by_reference(int* a, int* b){
    int c = *(a) + *(b);
    return &c; // we can't return the address of a local variable bc it's gonna be destroyed after the function call
}

int Add0(int a, int b){
    return a + b;
}