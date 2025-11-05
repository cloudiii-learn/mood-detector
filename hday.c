#include <stdio.h>
#include <string.h>

int main(){

int temp;

printf("WELCOME TO YASMINA MOOD DETECTOR\n");
printf("PLEASE ENTER THE TEMPERATURE: ");
scanf("%d", &temp);




if(temp>25){
    printf("BAD DAY\n");
}
else{
char sky[30]="";
char cloud[30]="";
getchar();
printf("PLEASE ENTER THE SKY COLOR(blue/gray/multicolor) : ");
fgets(sky, sizeof(sky), stdin);
sky[strlen(sky) -1]=  '\0';

printf("PLEASE ENTER THE CLOUD TYPE(small/big): ");
fgets(cloud, sizeof(cloud), stdin);
cloud[strlen(cloud) -1]=  '\0';

    if( strcmp(sky,"multicolor")==0){
        printf("IT'S A PERFECT DAY\n");
    }
     else if ( strcmp(sky,"blue")==0 && strcmp(cloud,"big")==0){
        printf("IT'S A GOOD DAY\n");
     }  
    else{
        printf("WHATEVER BRRRUUH\n");
    }
}
return 0;
}
