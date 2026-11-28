#include <stdio.h>

void A(){
    printf("Hallo Word\n");
}

void B(void (*ptr)()){ // (*ptr)() is a pointer to function that recevse no argument in the inuput and return void
    (*ptr)(); // call-back function that "ptr" points to same as ptr()
}


void BubbleSort(int *A, int n) { //same as A[]
    for (int i=0; i < n; i++){
        for (int j=0; j < n-i-1; j++){
            if (*(A + j) > *(A + j + 1)){
                int temp = *(A + j);
                *(A + j) = *(A + j + 1);
                *(A + j + 1) = temp;
            }
        }
    }

}    




int main(){
    /*
    void (*ptr)() = A;
    B(ptr);
    B(&A); // we can also do like this and it well work fine same as A
    */

   int A[] = {4, 8, 3, 1};
   int n = sizeof(A)/sizeof(A[0]);
   BubbleSort(A, n);
   for (int i=0; i < n; ++i) printf("%d ", *(A + i)); // same as A[i]
}