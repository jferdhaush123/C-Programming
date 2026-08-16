#include<stdio.h>
int main ()
{
    char a,b;
    scanf("%c %c",&a,&b);
    if(a >='a' && a<='z'){
        printf("Alphabet\n");
    }
    else if(a>='A' && a<='Z'){
         printf("Alphabet\n");
    }
    else{
         printf("Not Alphabet\n");
    }

    printf("b Ascci Value = %d",b);

}
