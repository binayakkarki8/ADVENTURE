#include <stdio.h>

int main() {
    int i;
    
    // Loop to print first 10 natural numbers
    for(i = 1; i <= 10; i++) {
        printf("%d", i);
        
        // To print commas between numbers except the last one
        if (i < 10) {
            printf(", ");
        }
    }
    
    return 0;
}
