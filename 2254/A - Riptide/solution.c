#include<stdio.h>
int rounds;
 
int check(int a,int b,int c){
    if(a!=b && b!=c && a!=c)
    return 1;
    else 
    return 0;
}
 
int max(int a,int b,int c){
    if(a>b && a>c)
    return a;
    else if(b>a && b>c)
    return b;
    else 
    return c;
}
 
int min(int a,int b,int c){
     if(a<b && a<c)
    return a;
    else if(b<a && b<c)
    return b;
    else 
    return c;
}
 
int changes(int a,int b,int c){
    int ma,mi;
       ma=max(a,b,c);
       mi=min(a,b,c);
       b=(a+b+c)-ma-mi;
       a=mi;
       c=ma;
       while(check(a,b,c)){
           rounds++;
           a++;
           c--;
       }
    return rounds;
}
 
int main(){
    int i,t;
    int a,b,c;
    scanf("%d",&t);
    for (i=0;i<t;i++){
        rounds=0;
        scanf("%d %d %d",&a,&b,&c);
        if(check(a,b,c)){
            rounds=changes(a,b,c);
        }
        printf("%d
",rounds);
    }
}