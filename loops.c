#include<stdio.h>
int main()
{
    printf("---for loop---\n");
    for (int i = 0; i<5; i++){
        printf("count = %d\n",i);

    }
    printf("\n ---While LoOP---\n");
    int count = 0;
    while(count<5){
        printf("count = %d\n",count);
        count++;

    }
    printf("\n ---Do while ---\n");
    int x = 0;
    do{
        printf("x=%d\n",x);
        x++;

    }while(x<3);
printf("\n--BREAK--\n");
for (int i = 0; i<10; i++){
    if (i == 5) break;
    printf("%d",i);
}
printf("\n");
printf("\n --- CONTINUE");
for(int i =0; i<10; i++){
    if (i%2 == 0) continue;
    printf("%d",i);
}
printf("\n");
return 0;
}