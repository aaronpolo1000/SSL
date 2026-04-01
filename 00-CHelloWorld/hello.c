#include<stdlib.h>
#include<stdio.h>


int main(void)
{ 
    
    char msg[40] = "Hello, World!";

//    fprintf(stdout, "%s\n", msg);

    FILE *arch;

    arch = fopen("output.txt", "w"); 
    fprintf(arch, "%s\n", msg);
   
    
return 0;
}
