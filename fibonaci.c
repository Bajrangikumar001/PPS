#include<stdio.h>
int main(){
    int n , a = 0 , b = 1 , c;
    printf("Enter no. of term of fibonaci series: ");
    scanf("%d",&n);
     printf("Fibonaci series: \n");
    for(int i = 1 ; i<=n ; i++){
       
        printf("%d",a);
        printf(" ");

        c = a + b;
        a = b;
        b = c;
    }
}

#include<stdio.h>
#include<math.h>

int main(){
    int x , n = 0;
    double term = 1.0 , sum = 1.0;
    printf("Enter the value of x: ");
    scanf("%d",&x);
    do{
        term = term*(-1.0 * x * x) / (2*(n - 1)*(2*n));
        sum = sum + term;
        n++;
    }
    while (fabs(term) >= 0.001);
    {
        printf("cosine value = %f\n", sum);
    }
    
}