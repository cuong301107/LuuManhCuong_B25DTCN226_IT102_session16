#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(int argc, char const *argv[])
{
    int i ;    
    char string[100]= {};
    
    printf(" nhap ten NGUOI YEU CU BAT KI cua ban vao day: ");
    fgets(string, sizeof(string), stdin);
    printf("chung toi da chat ten nyc cua ban thanh: ");
    for ( i = 0; i < strlen(string); i++)
    {
        printf("%c ",string[i] );
    }
        
    // fgets( string, sizeof(string), stdin);
    return 0;
}
