#include<stdio.h>
#include<stdlib.h>

int main(int argc, char const *argv[])
{
    char soTrinh[100]= {};
    printf(" nhap NGUOI YEU CU cua ban vao: ");
    fgets( soTrinh, sizeof(soTrinh), stdin);
    printf("\n chung toi da yem loi nguyen vao %s", soTrinh);
    soTrinh[strcspn(soTrinh, "\n")]= '\0'; 
    // fputs(soTrinh,stdout);
    printf(" nguoi ay se bi chat thanh:  %d khuc", strlen(soTrinh));
    return 0;
}
