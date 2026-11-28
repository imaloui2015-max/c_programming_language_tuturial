# include <stdio.h>

int main(){
    // Solve this problem how to reverse an arra in c
    


    // well we can seen at the first how we cn acces each idx to print it's value by a for loop

    // Create Our array

    char array[] = {'H', 'e', 'l', 'l', 'o', '\0'}; // It's a characetere array (duple quotes)
    char reverse[] = "";

    int i;

    for (i=0; i < 5; i++){
        printf("%c", array[i]);
    }

    int count = 0;
    for (i=4; i >=0; i--){
    
        printf("%c",array[i]);
        
        
       
    }
    for (i=4; i >= 0; i--){
        reverse[count] = array[i];
        ++count;
    }
    printf("%s", reverse);
   

}