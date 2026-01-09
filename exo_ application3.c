#include <stdio.h>
int main(){
    int a,b;
    printf("Veillez entrer les deux valeurs:");
    scanf("%d" "%d",&a,&b);
    if(a>0&&b>0&&a%2==0&&b%2==0){
        printf("La somme des deux valeurs est:%d",a+b);
    }else{
        printf("la différence des deux valeurs est:%d",a-b);
        }
        printf("La division des deux valeurs donne:%d",a/b);
return 0;
}
