Happy New Year 2027
#include <stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
#include<stdbool.h>
#include<ctype.h>


// Level 1: Absolute Beginner

// 1
// print "Hello world"
// int main() {
//     printf("Hello World");
//     return 0;
// }

// 2
// add 2 no input by user
// int main() {
//     int a,b,sum;
//     printf("Enter number a: ");
//     scanf("%d",&a);
//     printf("Enter number b: ");
//     scanf("%d",&b);
//     sum = a+b;
//     printf("%d + %d = %d",a,b,sum);
//     return 0;
// }


// 3
//area of a square
// int main() {
//     float side;
//     printf("enter the side of a square :");
//     scanf("%f", &side);
//     printf("area of a square is : %f", side*side);
// }


// 4
//area of a cir
// int main() {
//     float r;
//     printf("enter the radius of a circle:");
//     scanf("%f", &r);
//     printf("area of a circle is : %f", 3.14*r*r);
// } 


// 5
// Some arithmatic question 
// int main() {
//     int a=2,b=3,c=4,d=5;
//     printf("%d",a*b-c+d);
// }


// 7
// print average of 3 number input by user
// int main() {
//     float a,b,c;
//     float avg;
//     printf("enter a : ");
//     scanf("%f", &a);
//     printf("enter b : ");
//     scanf("%f", &b);
//     printf("enter c : ");
//     scanf("%f", &c);
//     avg = (a+b+c)/3;
//     printf("the average of the numbers is %f", avg);
// }

// 10
// check pass or fail
// int main() {
//     int marks;
//     printf("Enter marks");
//     scanf("%d",&marks);
//     if(marks>=33) {
//         printf("Pass");
//     }
//     else{
//     printf("FAIL");
// }
// }

// 8
// check that given charecter is digit or not
// int main() {
//    char ch;
//    printf("enter any charecter: ");
//    scanf("%c", &ch);
//    if(ch>= '0'&& ch<='9') {
//     printf("its a digit");
//    }
//    else {
//     printf("not a digit");
//    }
//    return 0;
//    }

// 12
// to check upper case or lower case
// int main() {
//     char ch;
//     printf("enter any charecter:");
//     scanf("%c", &ch);
//    ch >= 'a' && ch<='z' ? printf("small") : printf("capital");
//     return 0;
// }



// 31
// write a function to convert celsius to fahrenheit
// float celtof(float c);
// int main() {
//     float a = celtof(0);
// printf("f is %f ", a);
// return 0;
// }
// float celtof(float c) {
//     float f = c*(9/5) + 32;
//     return f;
// }


// 32
// write a function to calculate percentage of a student from marks in science maths sanskrit
// int perc(float x, float y, float z);
// int main() {
//     float a,b,c;
//     printf("Enter your marks in maths :");
//     scanf("%f" , &a);
//     printf("Enter your marks in sanskrit :");
//     scanf("%f" , &b);
//     printf("Enter your marks in science :");
//     scanf("%f" , &c);
//     printf("Percentage is : %d",perc(a,b,c)); 
//     return 0;
// }
// int perc(float x, float y, float z) {
//     float per;
//     per = (x+y+z)/3;
//     return per; 
// }


// 61
// write the full name of the user
// int main() {
//     char str[100];
//     gets(str);
//     puts(str);
//     return 0;
// }



// Level 2:Beginner - Conditionals & Simple Loops


// 6
//check that number divisible by 2 or not
// int main() {
//     int n;
//     printf("enter any number:");
//     scanf("%d", &n);
//     if(n%2 == 0) {
//         printf("number is divisible by 2");
//     }
//     else {
//         printf("number is NOT divisible by 2");
//     }
// }

// 9
// to print the smallest number
// int main() {
//     float a,b,c;
//     printf("enter a: ");
//     scanf("%f", &a);
//     printf("enter b: ");
//     scanf("%f", &b);
//     printf("enter c: ");
//     scanf("%f", &c);
//     if(a<b && a<c) {
//         printf("smallest value is %f" , a);
//     } 
//     else if(b<a && b<c) {
//         printf("smallest value is %f ", b );
//     }
//     else {
//         printf("smallest value is %f", c);
// }
// }


// 11
// to give grade for examination
// int main() {
//     int marks;
//     printf("Enter marks");
//     scanf("%d",&marks);
//     if(marks>30) {
//         printf("C");
//     }
//     else if(30 <= marks && marks < 70 ) {
//         printf("B");
//     }
//     else if(70 <= marks && marks < 90 ) {
//         printf("A");
//     }else if(90 <= marks && marks<=100) {
//         printf("A+");
//     }
// }

// 13
// print number from 0 to 10
// int main() {
//     for (int i=0;i<=10;i++) {
//         printf("%d\n",i);
//     }
//     return 0;
// }

// 14
// printing the numbers from 0 to n, if n is given by user
// int main() {
//     int n;
//     printf("enter n:");
//     scanf("%d",&n);
//     for(int i=0; i<=n;i++) {
//         printf("%d\n", i);
//     }
//     return 0;
// }

// 15
// print the sum of first n natural number 
// int main() {
//     int n;
//     int m=0;
//     printf("enter n:");
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++) {
//         m=m+i;
//     }
//     printf("%d", m);
//     return 0;
// }

// 16
// print the table of a number input by the user
// int main() {
//     int n,i,m;
//     printf("enter any number:");
//     scanf("%d", &n);
//     for( i=1; i<=10; i++) {
//         m=n*i;
//         printf("%d\n", m);
//     }    
//     return 0;
// }

// 17
// keep taking number as input from the user until user enters an odd number
// int main() {
//     int n;
//     do{
//         printf("enter any number:");
//         scanf("%d", &n);
//         printf("%d\n", n);
//         if(n%2 != 0) {
//         break;
//         }
//     }while (1);
//     printf("thank you");
//     return 0;
// }

// 18
// keep taking number as input from the user until user enters multiple of 7
// int main() {
//     int n;
//     do{
//         printf("enter any number:");
//         scanf("%d", &n);
//         printf("%d\n", n);
//         if(n%7 != 0) {
//         break;
//         }
//     }while (1);
//     printf("thank you");
//     return 0;
// }

// 19
// print all no 1-10 except 6
// int main() {
//   for(int i=1;i<=10;i++) {
//     if(i==6){
//       continue;
//     }
//     printf("%d\n", i);
//   }
//   return 0 ;
// }

// 20
// print all the odd number from 5 to 50 
// int main() {
//   for(int i = 5; i<=50 ; i++){
//     if(i%2==0){
//       continue;
//     }
//     printf("%d\n", i);
//   }
//   return 0;
// }

// 22
// print reverse of the table n
// int main() {
//     int n,m;
//     printf("Enter any number:");
//     scanf("%d", &n);
//     for(int i=10; i>=1 ; i--) {
//         m=n*i; 
//         printf("%d\n", m);
//     }
//     return 0;
// } 

// 23
// calculate the sum of all number b/w 5 to 50
// int main() {
//     int n=0;
// for(int i=5; i<=50; i++) {
//     n=n+i ;
// }
//  printf("%d", n);
// return 0;
// }


// 90
// Given a n digit integer, print the sum of its digits.
// int main() {	
//     int n,a=0;
//     int digit;
//     scanf("%d", &n);
//     while(n!=0) {
//         digit=n%10;
//         n=n/10;
//         a=a+digit;
//     }
//     printf("%d",a);
//     return 0;
// }



// Level 3:Beginner-Functions and Recursion

// 24
// write 2 function one to print hello and second to print good bye 
//     void printHello();
//     void printgb();
// int main() {
//     printHello();
//     printgb();
//     return 0;
// }
// void printHello() {
//     printf("Hello World\n");
// }
// void printgb() {
//     printf("Good Bye!!");
// }

// 25
// write a function that print Namaste if user is Indian and Bonjour if the user is french 
// void printNamaste();
// void printBonjour();
// int main() {
//     char a;
//     printf("Enter I for Indian and F for french :");
//     scanf("%c",&a);
//     if(a=='i') {
//         printNamaste();
//     }
//     else if (a=='f') {
//         printBonjour();
//     }
//     else {
//         printf("Wrong Input Please Enter I or F");
//     }
//     return 0;
// }
// void printNamaste() {
//     printf("Namaste");
// }
// void printBonjour() {
//     printf("Bonjour");
// }

// 26
// use library function to calculate the sq of a number given by user 
// int main() {
//     int n;
//     printf("Enter n:");
//     scanf("%d",&n);
//     printf("square is %f", pow(n,2));
//     return 0;
// }

// 27
// write a function to calculate area sq of cirle and rectangle
// int areaofcircle(int r);
// int areaofrec(int a,int b);
// int main() {
//     int r,a,b;
//     printf("Enter radius: ");
//     scanf("%d",&r);

//     printf("Enter length and breath : ");
//     scanf("%d %d",&a,&b);
    
//     printf("Area of circle and rectangle id %d and %d",areaofcircle(r),areaofrec(a,b));
//     return 0;
// }
// int areaofcircle(int r) {
//     float are= 3.14*r*r;
//     return are;
// }
// int areaofrec(int a,int b) {
//     int areaa=a*b;
//     return areaa;
// }

// 28
// print hello world n times using functions
// void printhw(int count);
// int main() {
//     printhw(5);
//     return 0;
// }
// void printhw(int count) {
//     if(count == 0) {
//         return;
//     }
//     printf("Hello World\n");
//     printhw(count-1);
// }

// 29
// sum of first n natural number 
// int sum(int n);
// int main() {
//     printf("sum is %d", sum(5));
//     return 0 ;
// }
// int sum(int n) {
//     if(n==1) {
//         return 1;
//     }
//     int sumNm1=sum(n-1);
//     int sumN = sumNm1 + n ;
//     return sumN;
// }

// 30
// factorial of n
// int fac(int n);
// int main() {
// printf("factorial is %d", fac(5));
// }
// int fac(int n) {
//     if(n==0) {
//         return 1;
//     }
//     int facNm1 = fac(n-1);
//     int facn = facNm1*n;
//     return facn;
// }

// 33
// write a function to print n terms of the fibonacci sequence
// int fibN(int n);
// int main() {
//     int a;
//     printf("Enter number n:");
//     scanf("%d", &a);
//     printf("%d", fibN(a));
//     return 0;
// }
// int fibN(int n) {
//     if(n==0) {
//         return 0;
//     }
//     if(n==1) {
//         return 1;
//     }
//    int  fibNm1 = fibN(n-1);
//    int  fibNm2= fibN(n-2);
//    int fibNs = fibNm1 + fibNm2 ;
//     return fibNs ;
// }


// 34
// fibonacci sequence with loop
// int main() {
//     int n,first =0, second=1 , next ;
//     printf("Enter number n:");
//     scanf("%d", &n);
//   if (n >= 1) {
//         printf("%d", first);
//     }
//     if (n >= 2) {
//         printf(" %d", second);
//     }
//    for (int i = 3; i <= n; i++) {
//         next = first + second;
//         printf(" %d", next);
//         first = second;
//         second = next;
//     }
//    return 0;    
// }


// 35
// pow function
// int powe(int a, int b);
// int main() {
//     int a,b;
//     printf("enter number:-");
//     scanf("%d",&a);
//     printf("enter power:-");
//     scanf("%d",&b);
//     printf("result is : %d",powe(a,b));
//     return 0;
// }
// int powe(int a, int b) {
//     int c=1;
//     for(int i=1;i<=b;i++) {
//         c = c * a ;
//     }
//     return c;
// }


// 21
// print the factorial of number n
// int main() {
//   int n,m=1;
//   printf("enter the number:");
//   scanf("%d", &n);
//   for(int i=n;i>=1;i--){
//     m=m*i;
//   }
//   printf("%d", m);
//   return 0;
// }


// 62
// check prime using function 
// void isprime(int a);
// int main() {
// int b;
// printf("Enter the number :- ");
// scanf("%d",&b);
// isprime(b);
// return 0;
// }
// void isprime(int a) {
//     int i,flag=0;
//      if (a <= 1) {
//         printf("Number is not prime");
//         return;
//     }
//     for(i=2;i<=a/2;i++) {
//       if (a % i == 0) {
//             flag = 1;
//             break;
//         }
//     }
//  if (flag == 0) {
//         printf("Number is prime");
//     } else {
//         printf("Number is not prime");
//     }
// return;
// }

// 63
// Write a C program using a function int reverse(int n) that takes an integer n as input and returns its reverse
// int reverse(int n);
// int main() {
// int n;
// printf("Enter number to reverse:");
// scanf("%d",&n);
// printf("reversed number is %d",reverse(n));
// return 0;
// }
// int reverse(int n) {
//     int rev=0;
//     for(; n > 0; n /= 10) {
//         int digit = n%10;
//         rev = rev*10+digit;
//     }
//     return rev;
// }


// 64
//write a function to count the occurence of vovels in a string

// int countvovel(char str[100]);

// int main() {
// char str[100];
// printf("Enter String:");
// gets(str);
// printf("There are %d vovels in the string",countvovel(str));
// return 0;
// }

// int countvovel(char str[100]) {
//     int count = 0;
//     for(int i=0;i<=strlen(str)-1;i++) {

//     if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u') {
//         count++;
//     }
// }
// return count;
// }



// Level 4: Intermediate-Arrays and Pattern Printing

// 42
// write a program to enter price of 3 items and print their final cost with gst using array
// int main() {
//     int price[3];
//     printf("Enter 3 price: ");
//     scanf("%d %d %d",&price[0],&price[1],&price[2]);
//     printf("Price of 1 = %f\n",price[0]+(0.18*price[0]));
//     printf("Price of 2 = %f\n",price[1]+(0.18*price[1]));
//     printf("Price of 3 = %f\n",price[2]+(0.18*price[2]));
//     return 0;
// }


// 43
// write a function to count the no of odd number in an array
// int count(int arr[],int n);
// int main() {
// int arr[] = {1,2,3,4,5,6};
// printf("%d",count(arr,6));
// }
// int count(int arr[],int n) {
//   int count=0;
//   for(int i=0;i<n;i++) {
//     if(arr[i] % 2 !=0) {
//       count++;
//     }
//   }
//   return count;
// }
 


// 45
// write a function to reverse an array
// void rev(int arr[], int n);
// int main() {
//     int n;
//     printf("Enter size of array: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter array values:\n");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     rev(arr, n);
//     printf("Reversed array:\n");
//     for(int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }
// void rev(int arr[], int n) {
//     for(int i = 0; i < n/2; i++) {
//         int temp = arr[i];
//         arr[i] = arr[n-i-1];
//         arr[n-i-1] = temp;
//     }
// }


// 46
// write a program to store the first n fibonacci number
// int main() {
// int n;
// printf("Enter n:");
// scanf("%d",&n);
// int fib[n];
// fib[0]=0;
// fib[1]=1;
// printf("%d\t",fib[0]);
// printf("%d\t",fib[1]);
// for(int i=2;i<n;i++) {
//     fib[i]=fib[i-1] + fib[i-2];
//     printf("%d\t",fib[i]);
// }
// printf("\n");
// }


// 47
// create a 2d array storing the table of 2 and 3
// void table(int arr[][10],int n,int m,int num);
// int main() {
// int tab[2][10],m,n;
// table(tab,0,10,2);
// table(tab,1,10,3);
// for(int i=0;i<10;i++) {
//     printf("%d\t",tab[0][i]);
// }
// printf("\n");
// for(int i=0;i<10;i++) {
//     printf("%d\t",tab[1][i]);
// }
// return 0;
// }
// void table(int arr[][10],int n,int m,int num) {
// for(int i=0;i<m;i++) {
//     arr[n][i] = num * (i+1);
// }
// }


// 89
// sorting of array
// int main() {
//     int temp,n=6;
//     int arr[6]={1,5,4,2,6,3};
//     for(int i=0;i<n-1;i++) {
//         for(int j=0;j<n-1-i;j++) {
//             if(arr[j]>arr[j+1]) {
//             temp=arr[j];
//             arr[j]=arr[j+1];
//             arr[j+1]=temp;
//             }
//         }
//     }
//     printf("Sorted=");
//     for(int i=0;i<6;i++) {
//     printf("%d",arr[i]);
//     }
//     return 0;
// }



// 91
// make square using *
// int main() {
//     int n;
//     printf("Enter n:");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++) {
        
//         for(int k=0;k<=n;k++) {
//             printf(" *");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// 92
// make triangle using *
// int main() {
//     int rows;
//     printf("Enter rows of triangle:");
//     scanf("%d",&rows);
//     for(int i=1;i<=rows;i++) {
//         for(int j=0;j<=rows-i;j++) {
//             printf(" ");
//         }
//         for(int j=1;j<=i;j++) {
//             printf("* "); 
//         }       
//         printf("\n");
//     }    
//     return 0;
// }


// 93
// make diamond using *
// int main() {
//     int n;
//     printf("Enter n:");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++) {
//         for(int j=0;j<=n-1-i;j++) {
//             printf(" ");
//         }
//         for(int k=0;k<=i;k++) {
//             printf(" *");
//         }
//         printf("\n");
//     }
//     for(int i=0;i<=n-1;i++) {
//         for(int j=0;j<=i;j++) {
//             printf(" ");
//         }
//         for(int k=0;k<=n-1-i;k++) {
//             printf(" *");
//         }
//         printf("\n");
//     }
//     return 0;
// }


//94 
// Pascal's Triangle in C
// int factorial(int n) {
//     int result = 1;
//     for (int c = 1; c <= n; c++) {
//         result = result * c;
//     }
//     return result;
// }
// int main() {
//     int n, i, c;
//     printf("Enter rows: ");
//     scanf("%d", &n);
//     for (i = 0; i < n; i++) {
//         for (c = 0; c <= (n - i - 2); c++) {
//             printf(" ");
//         }
//         for (c = 0; c <= i; c++) {
//             printf("%d ",factorial(i)/(factorial(c)*factorial(i - c)));
//         }
//         printf("\n");
//     }
//     return 0;
// }

// 95
// inner redusing loop
// int main() {
//     int n;
//     printf("Enter n: ");
//     scanf("%d",&n);
//     int len = 2*n-1;
//     int start=0;
//     int end = len-1;
//     int mat[len][len];
//     int temp=n;

//     while(temp!=0) {
//     for(int i=start;i<=end;i++) {
//         for(int j=start;j<=end;j++) {
//             if(i==start||i==end||j==start||j==end) {
//             mat[i][j]=temp;
//             }     
//         }
//     }
//     ++start;
//     --end;
//     --temp;
// }
//     for(int i=0;i<len;i++) {
//         for(int j=0;j<len;j++) {

//             printf(" %d",mat[i][j]);
//         }
//         printf("\n");
//     }   
//     return 0;
//     }
   


// 103
// Greatest amoung n numbers
// int main() {
//     int n;
//     printf("Enter n:");
//     scanf("%d",&n);
//     int arr[n];
//     printf("Enter the array:-");
//     for(int i=0;i<n;i++) {
//         scanf("%d",&arr[i]);
//     }
//     int a;
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<n;j++) {
//             if(arr[i]>arr[j]) {
//                 a=arr[i];
//             }
//         }
//     }
//     printf("%d",a);
//     return 0;
// }


// 113 Swastika pattern.

// *     * * * * 
// *     *       
// *     *       
// * * * * * * *
//       *     * 
//       *     * 
// * * * *     *

// int main() {
//   int n;
//   scanf("%d",&n);
  
//   for(int i=1;i<=n;i++)
//   {
//     for(int j=1;j<=n;j++)
//     {
//     if(i==1)
//     {
//       if(j>(n/2)||j==1)
//       printf("* ");
//       else
//       printf("  ");
//     }
//     else if(i==n)
//     {
//       if(j<=(n/2+1)||j==n)
//       printf("* ");
//       else
//       printf("  ");
//     }
//     else if(i==(n+1)/2)
//      printf("* ");

//     else if(i<=n/2&&i!=1)
//     {
//       if(j==1||j==(n+1)/2)
//       printf("* ");
//       else
//        printf("  ");
//     }
//     else
//     {
//       if(j==n||j==(n+1)/2)
//       printf("* ");
//       else
//        printf("  ");
//     }
//     }  
//      printf("\n");
//   }
//   return 0;
// }




// Level 5: Intermediate-Strings and Characters



// 48
// make a program that input user name and print its length
// int countLength(char arr[]);
// int main() {
//     char name[100];
//     fgets(name,100,stdin);
//     printf("length = %d",countLength(name));
//     return 0;
// }
// int countLength(char arr[]) {
//     int count = 0;
//     for(int i=0;arr[i]!='\0';i++) {
//         count++;
//     }
//     return count-1;
// }


// 49
// make a program that input user name and print its length using string
// int main() {
//     char a[100];
//     printf("Enter the charectar to check the length : ");
//     scanf(" %s",a); 
//     int length = strlen(a);
//     printf("length = %d",length);
// }


// 50
// take a string input from user using %c
// int main() {
//     char a[100];
//     char ch;
//     int i=0;

//     while(ch !='\n') {
//         scanf("%c",&ch);
//         a[i]= ch;
//         i++;
//     }
//     a[i] = '\0';
//     puts(a);
//     return 0;
// }

// 54
// count vovels and consonant
// int main () {
//     int vovels=0,consonants=0;
//     char chr[100];
//     printf("Enter the sentence : ");
//     fgets(chr,sizeof(chr),stdin);
//    for (int i = 0; chr[i] != '\0'; i++) {
//     char ch=chr[i];
//         if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u' ||
//             ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
//             vovels++;
//         }
//         else if ((ch>='a' && ch<='z') || (ch>='A' && ch<='Z')) {
//             consonants++;
//         }
//     }
//     printf("Vowels = %d\n", vovels);
//     printf("Consonants = %d\n", consonants);
//     return 0;
// }


// 56
// Write a program that takes an input string and prints its reverse, but do not use the built-in function strrev().
// int main() {
//     int j;
//     char str[100],temp[100];
//     printf("Enter string:");
//     scanf("%s",str);
//     j=strlen(str);
//     temp[j]='\0';
//     for(int i=0;i<=j-1;i++) {
//         temp[j-1-i] = str[i];
//     }
//     printf("%s",temp);
// }


// 57
// write a program to remove all duplicate character from a given string. the output should contain only the unique character, preserving the order of their first appearence
// int main() {
//     char str[100],temp[100];
//     int k=0;

//     printf("Enter string: ");
//     scanf("%s",str);

//     for(int i=0;i < strlen(str);i++) {
//         int dup = 0 ;
//         for(int j=0;j<k;j++) {
//             if (str[i] == temp[j]) {
//                 dup = 1;
//                 break;
//             }
//         }
//             if (!dup) {
//             temp[k++] = str[i];
//             }
        
//     }
//     temp[k]='\0';
//     printf("after removing : %s",temp);
//     return 0;
// }


// 58
// Frequency Count of Characters in a String
// int main() {
//     char str[100],str2[100];
//     int count;
//     printf("Enter string: ");
//      gets(str);
//     printf("Frequency of charecter : \n");
//     for(int i = 0;i<strlen(str);i++) {

//         if (str2[i]==1) {
//             continue;
//         }
//         count = 1;
//         for (int j = i + 1; j < strlen(str); j++) {
//             if (str[i] == str[j]) {
//                 count++;
//                 str2[j] = 1; 
//             }
//         }
//         printf("%c = %d\n",str[i],count);
//     }
//     return 0;
// }


// 59
// reverse each word in string
// int main() {
//     char str[100];
//     int len;
//     printf("Enter string: ");
//     gets(str);
//     len = strlen(str);
    
//     for(int i = len; i >= 0;i--) {
//     printf("%c",str[i]);
//     }
//     return 0;
// }


// 60
// create a string to store first and last name of the user and print all the charector in loop
// void printString(char arr[]);
// int main() {
// char firstName[] = "Anshman";
// char lastName[] = "Khare";

// printString(firstName);
// printString(lastName);

// return 0;
// }
// void printString(char arr[]) {
//     for(int i=0; arr[i] != '\0';i++) {
//         printf("%c", arr[i]);
//     }
//     printf("\n");
// }



// 65
// check if a charecter is present in a charecter or not
// int main() {
//     char str[100],ch;
//     int a=0;
//     printf("Enter String:");
//     gets(str);
//     printf("Enter the charector you want to check in your string:");
//     scanf("%c",&ch);
//     for (int i=0;str[i]!='\0';i++) {
//         if (str[i] == ch) {
//           a+=1;
//         }
       
//     }
//     if(a>0) {
//     printf("YES");
//     }
//     else {

//     printf("NO %c charector not found",ch);
// }
//     return 0;
// }



// 53
// print all Palindrome Words in a Sentence
// int ispali(char str[]);

// int main() {
// char sent[100];
// printf("Enter a sentence:");
// fgets(sent, sizeof(sent), stdin);

// sent[strcspn(sent, "\n")] = 0;

// char word[50];
// int k=0;
// for(int i=0; sent[i] != '\0'; i++) {
//     if(sent[i] != ' ') {
//         word[k++] = sent[i];
//     }
//     else {
//         word[k++] = '\0';
//         if(ispali(word)) {
//             printf("%s ",word); 
//         }
//         k=0;
//     }
// }

// word[k] = '\0';
// if(ispali(word)) {
//     printf("%s ",word);
// }

// return 0;
// }

// int ispali(char str[]) {
// int i=0;
// int j=strlen(str)-1;
// while(i<j) {
//     if(str[i]!= str[j]) {
//         return 0;
//     }
//     i++;
//     j--;
// }
// return 1;
// }





// 55
// Write a program to check whether two strings are anagrams of each other.
// int main() {
//     char ch[100], ch2[100],temp;
//     int i, j, len, isAnagram = 1;
//     printf("Enter first string: ");
//     scanf("%s", &ch);
//     printf("Enter second string: ");
//     scanf("%s", &ch2);
//     if (strlen(ch) != strlen(ch2)) {
//         printf("Not Anagram \n");
//         return 0;
//     }
//     len = strlen(ch);
//     for (i = 0; i < len - 1; i++) {
//         for (j = i + 1; j < len; j++) {
//             if (ch[i] > ch[j]) {
//                 temp = ch[i];
//                 ch[i] = ch[j];
//                 ch[j] = temp;
//             }
//             if (ch2[i] > ch2[j]) {
//                 temp = ch2[i];
//                 ch2[i] = ch2[j];
//                 ch2[j] = temp;
//             }
//         }
//     }
//     for (i = 0; i < len; i++) {
//         if (ch[i] != ch2[i]) {
//             isAnagram = 0;
//             break;
//         }
//     }
//     if (isAnagram)
//         printf("Anagram\n");
//     else
//         printf("Not Anagram\n");
//     return 0;
// }


// 104
// Reverse words in a sentence
// void reverse(char str[], int start, int end) {
//     while (start < end) {
//         char temp = str[start];
//         str[start] = str[end];
//         str[end] = temp;
//         start++;
//         end--;
//     }
// }

// int main() {
//     char str[200];
//     printf("Enter a sentence: ");
//     fgets(str, sizeof(str), stdin);
//     str[strcspn(str, "\n")] = 0;
//     int len = strlen(str);
//     reverse(str, 0, len - 1);
//     int start = 0;
//     for (int i = 0; i <= len; i++) {
//         if (str[i] == ' ' || str[i] == '\0') {
//             reverse(str, start, i - 1);
//             start = i + 1;
//         }
//     }
//     printf("Reversed sentence: %s", str);
//     return 0;
// }


// 110
// Given a string, remove all consecutive duplicate characters from it in-place, preserving the original order, without using any extra string or array.
// int main() {
//     char str[100];
//     scanf("%s",str);
//     int l=strlen(str)-1;
//     int a=1;
//     char str2[100];
//     str2[0]=str[0];
//     for(int i=0;i<=l;i++) {
//         if(str[i]!=str[i+1]){
//         str2[a++]=str[i];
//         }
//     }
//     str2[a+1]='\0';
//     printf("%s",str2);
//     return 0;
// }


// 127
// Program to split words from a string using strtok function.

// int main() {
//   char str[]="Welcome to C language";
//   char *token=strtok(str," ");
//   while(token!=NULL)
//   {
//     printf("%s\n",token);
//     token=strtok(NULL," ");
//   }
//   return 0;
// } 




// Level 6: Intermediate-Pointers

// 36
// print the value of i using pointer to pointer 
// int main() {
//   int i;
//   printf("Enter i:");
//   scanf("%d",&i);
//   int *ptr = &i;
//   int **pptr = &ptr;
//   printf("%d",**pptr) ;
//   return 0;
// }


// 37
// swap x and y using pointer
// void _swap(int *a,int *b);
// int main() {
// int x,y;
// printf("Enter x:");
// scanf("%d",&x);
// printf("Enter y:");
// scanf("%d",&y);
// _swap(&x,&y);
// printf("x is %d and y is %d", x,y);
//   return 0;
// }
// void _swap(int *a, int *b) {
// int t=*a;
// *a=*b;
// *b=t;
// }


// 38
// write a function to calculate the sum product average of 2 number using pointer
// void dowork(int a,int b,int *sum, int*prod,int *avg);
// int main() {
// int a=3,b=5;
// int sum,prod,avg;
// dowork(a,b,&sum,&prod,&avg);
// printf("sum=%d prod=%d avg=%d",sum,prod,avg);
// return 0;
// }
// void dowork(int a,int b,int *sum,int *prod,int *avg) {
// *sum=a+b;
// *prod=a*b;
// *avg=(a+b)/2;
// }


// 39
// write a program in c to find the maximum number b/w two number using pointer
// void max(int *a,int *b);
// int main() {
// int a,b;
// printf("Enter a:");
// scanf("%d",&a);
// printf("Enter b:");
// scanf("%d",&b);
// max(&a,&b);
// }
// void max(int *a,int *b) {
//   if(*a>*b) {
//     printf("a is greater");
//   }
//   else {
//     printf("b is greater");
//   }
// }


// 41
// print all the letter in english alphabet using pointer 
// int main() {
//   int a[26];
//   int *ptr=a;
//       for (int i = 0; i < 26; i++) {
//         *(ptr + i) = 'A' + i;
//     }
//    for (int i = 0; i < 26; i++) {
//         printf("%c \n", *(ptr + i));
//     }
//     return 0;
// }



//67
// reverse an array using pointer
// int main() {
//     int arr[5] = {1, 2, 3, 4, 5};
//     int *start = arr,*end = arr + 4,temp;
//     while (start < end) {
//         temp = *start;
//         *start = *end;
//         *end = temp;
//         start++;
//         end--;
//     }

//     for (int i = 0; i < 5; i++) {
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }


// 84
// write a program to swap two number using call by refrence(pointer only,no third variable) 
// void swap(int *a,int *b);
// int main() {
//     int a,b;
//     printf("Enter a:");
//     scanf("%d",&a);
//     printf("Enter b:");
//     scanf("%d",&b);
//     swap(&a,&b);
//     printf("after swap a = %d and b = %d\n",a,b);
//     return 0;
// }
// void swap(int *a,int *b) {
//     int temp = *a;
//     *a = *b;
//     *b=temp;
// }


// 86
// Write a program to find the largest element in an array using pointer.
// int main() {
//     int n;
//     printf("enter n:");
//     scanf("%d",&n);
//     int arr[n];
//     printf("\nEnter the arr = ");
//     for(int i=0;i<n;i++) {
//     scanf("%d",&arr[i]);
//     }
//     int *ptr = arr;
//     int largest = *ptr;
//     for(int i=0;i<n;i++) {
//         if(*ptr>largest) {
//             largest = *ptr;
//         } 
//         ptr++;
//     }
//     printf("\nlargest arr is %d",largest);
//     return 0;
// }

// 87
// Write a program to reverse an array using pointer arithmetic (no indexing).
// int main() {
//     int n;
//     printf("enter n:");
//     scanf("%d",&n);
//     int arr[n];
//     printf("\nEnter the arr = ");
//     for(int i=0;i<n;i++) {
//     scanf("%d",&arr[i]);
//     }
    // int *start = arr;
    // int *end = arr+n-1;
    // while(start<end) {
    // int temp = *start;
    // *start = *end;
    // *end = temp;
    // start++;
    // end--;
    // }
//     printf("after swapping arr = ");
//     for(int i=0;i<n;i++) {
//     printf("%d ",arr[i]);
//     }
//     return 0;
// }


// 88
// Write a program to find length of a string without using strlen() function, only pointer.
// int main() {
//     char str[100];
//     int count=0;
//     printf("Enter the str = ");
//     scanf("%s",str);
//     char *ptr;
//     ptr=str;
//     for(int i=0;*ptr != '\0';i++) {
        
//         count++;
//         ptr++;
//     } 
//     printf("length = %d",count);
//     return 0;
// }


// 51
// Salting 
// find the salted form of a password enter by a user if the salt is 123 and added to the end
// void salting(char pass[]);
// int main() {
// char pass[100];
// scanf("%s",&pass);
// salting(pass);
// }
// void salting(char pass[]) {
//     char slat[] = "123";
//     char newpass[100];
//     strcpy(newpass,pass);
//     strcat(newpass,slat);
//     puts(newpass);
// }


// 56
// Write a program that takes an input string and prints its reverse, but do not use the built-in function strrev().
// int main() {
//     int j;
//     char str[100],temp[100];
//     printf("Enter string:");
//     scanf("%s",str);
//     j=strlen(str);
//     temp[j]='\0';
//     for(int i=0;i<=j-1;i++) {
//         temp[j-1-i] = str[i];
//     }
//     printf("%s",temp);
// }


// 57
// write a program to remove all duplicate character from a given string. the output should contain only the unique character, preserving the order of their first appearence
// int main() {
//     char str[100],temp[100];
//     int k=0;

//     printf("Enter string: ");
//     scanf("%s",str);

//     for(int i=0;i < strlen(str);i++) {
//         int dup = 0 ;
//         for(int j=0;j<k;j++) {
//             if (str[i] == temp[j]) {
//                 dup = 1;
//                 break;
//             }
//         }
//             if (!dup) {
//             temp[k++] = str[i];
//             }
        
//     }
//     temp[k]='\0';
//     printf("after removing : %s",temp);
//     return 0;
// }


// 58
// Frequency Count of Characters in a String
// int main() {
//     char str[100],str2[100];
//     int count;
//     printf("Enter string: ");
//      gets(str);
//     printf("Frequency of charecter : \n");
//     for(int i = 0;i<strlen(str);i++) {

//         if (str2[i]==1) {
//             continue;
//         }
//         count = 1;
//         for (int j = i + 1; j < strlen(str); j++) {
//             if (str[i] == str[j]) {
//                 count++;
//                 str2[j] = 1; 
//             }
//         }
//         printf("%c = %d\n",str[i],count);
//     }
//     return 0;
// }


// 59
// reverse each word in string
// int main() {
//     char str[100];
//     int len;
//     printf("Enter string: ");
//     gets(str);
//     len = strlen(str);
    
//     for(int i = len; i >= 0;i--) {
//     printf("%c",str[i]);
//     }
//     return 0;
// }


// 60
// create a string to store first and last name of the user and print all the charector in loop
// void printString(char arr[]);
// int main() {
// char firstName[] = "Anshman";
// char lastName[] = "Khare";

// printString(firstName);
// printString(lastName);

// return 0;
// }
// void printString(char arr[]) {
//     for(int i=0; arr[i] != '\0';i++) {
//         printf("%c", arr[i]);
//     }
//     printf("\n");
// }






// Level 7: Intermediate-Structures and File Handling

// 66
// write a program to store data of 3 student using structure
// struct student {
//     int roll;
//     float cgpa;
//     char name[100];
// };
// int main () {
//     struct student s1={1,8.4,"Anshman"};
//     struct student s2={2,8.4,"Rohit"};
//     struct student s3={3,8.8,"Rahul"};
//     printf("\n");
//     printf(" name = %s\t  name = %s\t name = %s\n ",s1.name,s2.name,s3.name);
//     printf("roll = %d\t  roll = %d\t roll = %d\n ",s1.roll,s2.roll,s3.roll);
//     printf("cgpa=%f\t  cgpa=%f\t cgpa=%f\n",s1.cgpa,s2.cgpa,s3.cgpa);
//     return 0;
// }

//68
// create a structure to store vectores. then make a function to return sum of two vectors
// struct vector {
//     int x;
//     int y;
// };

// void calsum(struct vector v1,struct vector v2,struct vector sum);

// int main() {
//     struct vector v1={5,10};
//     struct vector v2 = {3,7};
//     struct vector sum = {0};
    
//     calsum(v1,v2,sum);
//     return 0;

// }

// void calsum(struct vector v1,struct vector v2,struct vector sum) {
//     sum.x = v1.x + v2.x;
//     sum.y = v2.y + v1.y;

//     printf("sum of x is = %d\n",sum.x);
//     printf("Sum of y is = %d\n",sum.y);

// }


// 69
//bill
// struct customer {
//     char name[50];
//     char phone[15];
//     int items;                
//     char itemName[50][50];   
//     float price[50];         
//     float total;             
// };
// void printBill(struct customer c);
// int main() {
//     struct customer c;
 
//     printf("Enter Customer Name: ");
//     fgets(c.name, sizeof(c.name), stdin);
//     c.name[strcspn(c.name, "\n")] = '\0'; 

//     printf("Enter Phone Number: ");
//     fgets(c.phone, sizeof(c.phone), stdin);
//     c.phone[strcspn(c.phone, "\n")] = '\0';

//     printf("Enter number of items: ");
//     scanf("%d", &c.items);

//     c.total = 0;
//     for (int i = 0; i < c.items; i++) {
//         printf("\nEnter name of item %d: ", i + 1);
//         scanf("%s", c.itemName[i]);

//         printf("Enter price of %s: Rs. ", c.itemName[i]);
//         scanf("%f", &c.price[i]);

//         c.total += c.price[i];  
//     }
//     printBill(c);
//     return 0;
// }

// void printBill(struct customer c) {
//     printf("\n================== BILL===================\n");
//     printf("Customer Name : %s\n", c.name);
//     printf("Phone Number  : %s\n", c.phone);
//     printf("------------------------------------------\n");
//     printf("Items Purchased:\n");

//     for (int i = 0; i < c.items; i++) {
//         printf("%d. %s  -  Rs. %.2f\n", i + 1, c.itemName[i], c.price[i]);
//     }

//     printf("------------------------------------------\n");
//     printf("Total Amount (without GST): Rs. %.2f\n", c.total);

//     float gst = c.total * 0.18;  
//     float grandTotal = c.total + gst;

//     printf("GST (18%%)                : Rs. %.2f\n", gst);
//     printf("Grand Total (with GST)    : Rs. %.2f\n", grandTotal);
//     printf("==========================================\n");
//     printf("      Thanks for Shopping! Visit Again \n");
//     printf("==========================================\n");
// }



// create a structure to store vectores. then make a function to return sum of two vectors
// struct vector {
//     int x;
//     int y;
// };

// void calsum(struct vector v1,struct vector v2,struct vector sum);

// int main() {
//     struct vector v1={5,10};
//     struct vector v2 = {3,7};
//     struct vector sum = {0};
    
//     calsum(v1,v2,sum);
//     return 0;

// }

// void calsum(struct vector v1,struct vector v2,struct vector sum) {
//     sum.x = v1.x + v2.x;
//     sum.y = v2.y + v1.y;

//     printf("sum of x is = %d\n",sum.x);
//     printf("Sum of y is = %d\n",sum.y);

// }


// 70
// create a structure to store complex number (use arrow operator)
// struct complex {
// int realno;
// int imgno;
// };

// int main() {
//     int a,b;
//     printf("Enter in the form of a+ib\n");
//     printf("\nEnter a:");
//     scanf("%d",&a);
//     printf("Enter b:");
   
//     scanf("%d",&b);
//     struct complex number1 = {a,b};
//     struct complex *ptr = &number1;
//     printf("\nreal part = %d\n",ptr->realno);
//     printf("Imagenary part = %d\n",ptr->imgno);
//     return 0;
// }


//71
//  make a structure to store bank account information of a customer of abc bank also make alias for it.
// struct account {
//     int accno;
//     char name[100];
//     char ifsccode[100];
// } acc;
// int main() {
//     struct account acc1;
//     printf("Enter your name :");
//     scanf("%s",acc1.name);
//     printf("Enter account number :");
//     scanf("%d",&acc1.accno);
//     printf("Enter IFSC code :");
//     scanf("%s",acc1.ifsccode);
   
//     struct account acc2, acc3;
//     printf("\nEnter your name :");
//     scanf("%s", acc2.name);
//     printf("Enter account number :");
//     scanf("%d", &acc2.accno);
//     printf("Enter IFSC code :");
//     scanf("%s", acc2.ifsccode);

//     printf("\nEnter your name :");
//     scanf("%s", acc3.name);
//     printf("Enter account number :");
//     scanf("%d", &acc3.accno);
//     printf("Enter IFSC code :");
//     scanf("%s", acc3.ifsccode);

//     printf("\nAccount holder name : %s",acc1.name);
//     printf("\nAccount number : %d",acc1.accno);
//     printf("\nIFSC code : %s",acc1.ifsccode);


//     printf("\nAccount holder name : %s", acc2.name);
//     printf("\nAccount number : %d", acc2.accno);
//     printf("\nIFSC code : %s", acc2.ifsccode);

//     printf("\nAccount holder name : %s", acc3.name);
//     printf("\nAccount number : %d", acc3.accno);
//     printf("\nIFSC code : %s", acc3.ifsccode);
//     return 0;
// }


// 72
// check if a file is exist or not before reding from it
// int main() {
//     FILE *fptr;
//     fptr = fopen("text.txt","r");
//     if (fptr == NULL) {
//         printf("File does not exist.\n");
//     } else {
//         printf("File exists.\n");
//         fclose(fptr);
//     }
//     return 0;
// }


// 73
// make a program to read 5 integer from a file
// int main() {
//     FILE *fptr;
//     int num;
//     fptr = fopen("number.txt", "r");
//     for(int i=0;i<5;i++) {
//     fscanf(fptr,"%d",&num);
//     printf("%d\n",num);
//     }
//     fclose(fptr);
//     return 0;
// }


// 74
// make a program to input student information from a user and enter it to a file
// int main() {
//     FILE *fptr;
//     fptr = fopen("student.txt","w");
//     int roll;
//     char name[100];
//     float cgpa;
//     printf("Enter name:");
//     scanf("%s",name);
//     printf("Enter roll number:");
//     scanf("%d",&roll);
//     printf("Enter CGPA:");
//     scanf("%f",&cgpa);

//     fprintf(fptr,"Name: %s\nRoll Number: %d\nCGPA: %.2f\n",name,roll,cgpa);
//     fclose(fptr);
//     return 0;
// }


// 75
// write a program to write all the odd number from 1 to n in a file 
// int main() {
//     FILE *fptr;
//     fptr = fopen("Odd.txt","w");
//     int n;
//     printf("Enter n:");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++) {
//         if(i%2!=0) {
//             fprintf(fptr,"%d\n",i);
//         }
//     }
//     fclose(fptr);
//     return 0;
// }


// 76
//  2 number a and b are given in a file write a program to read them and print their sum in to the file
// int main() {
//     FILE *fptr;
//     fptr = fopen("number.txt","r");
//     int a,b;
//     fscanf(fptr,"%d %d",&a,&b);
//     fclose(fptr);

//     int sum = a + b;

//     fptr = fopen("number.txt","w");
//     fprintf(fptr,"Sum is %d",sum);
//     fclose(fptr);
//     return 0;
// }


// 96
// HACKER RANK QUESTION
// You are transporting some boxes through a tunnel, where each box is a parallelepiped, and is characterized by its length, width and height.
// The height of the tunnel  feet and the width can be assumed to be infinite. A box can be carried through the tunnel only if its height is 
// strictly less than the tunnel's height. Find the volume of each box that can be successfully transported to the other end of the tunnel. 
// #define MAX_HEIGHT 41
// struct box
// {
//     int length;
//     int width;
//     int height;
// };
// typedef struct box box;
// int get_volume(box b) {
// 	return b.length*b.width*b.height;
// }
// int is_lower_than_max_height(box b) {
//     if(b.height<41) {
//         return 1;
//     }
//     else {
//         return 0;
//     }
// }


// 97
// int main()
// {
// 	int n;
// 	scanf("%d", &n);
// 	box *boxes = malloc(n * sizeof(box));
// 	for (int i = 0; i < n; i++) {
// 		scanf("%d%d%d", &boxes[i].length, &boxes[i].width, &boxes[i].height);
// 	}
// 	for (int i = 0; i < n; i++) {
// 		if (is_lower_than_max_height(boxes[i])) {
// 			printf("%d\n", get_volume(boxes[i]));
// 		}
// 	}
// 	return 0;
// }


// 105
// Use pointer to struct and access data with -> operator
// struct Student {
//     char name[50];
//     int roll;
//     float marks;
// };
// int main() {
//     struct Student stu;
//     struct Student *ptr;
//     ptr = &stu; 
//     printf("Enter name: ");
//     scanf("%s",ptr->name);
//     printf("Enter roll number: ");
//     scanf("%d",&ptr->roll);
//     printf("Enter marks: ");
//     scanf("%f",&ptr->marks);
//     printf("Name: %s\n", ptr->name);
//     printf("Roll: %d\n", ptr->roll);
//     printf("Marks: %.2f\n", ptr->marks);
//     return 0;
// }




// Level 8: Intermediate-Dynamic Memory Allocation
// 77
// write a program to allocat memory to store 5 prices
// int main() {
//     float *ptr;
//     ptr = (float *)malloc(5 * sizeof(float));
//     ptr[0] = 1;
//     ptr[1] = 2;
//     ptr[2] = 3;
//     ptr[3] = 4;
//     ptr[4] = 5;
//     for(int i=0;i<5;i++) {
//         printf("%f\n",ptr[i]);
//     }
//     return 0;
// }

// 79
// write a program to allocate memory of size n, where n is entered by user.
// int main() {
//     int *ptr;
//     int n;
//     printf("Enter number n: ");
//     scanf("%d",&n);
//     ptr = (int *) calloc(n,sizeof(int) );

//     for(int i=0;i<=n;i++) {
//         printf("%d\n",ptr[i]);

//     }
//     return 0;
// }


// 80
// create a array of size 5(using calloc )& enter its valuse from the user.
// int main() {
//     int *ptr;
//     int n;
//     ptr = (int *) calloc(5,sizeof(int) );
    
//     printf("Enter number n(5): ");
//     for(int i=0;i<5;i++) {
//     scanf("%d",&ptr[i]);
//     }

//     for(int i=0;i<5;i++) {
//         printf("Number %d is %d\n",i,ptr[i]);
//     }

//     return 0;
// }


// 81
// Allocate memory to store first 5 odd number, then reallocate it top store first 6 even number.
// int main() {
//     int *ptr;
//     ptr = (int *) calloc(5,sizeof(int));
//     ptr[0]=1;
//     ptr[1]=2;
//     ptr[2]=3;
//     ptr[3]=4;
//     ptr[4]=5;
//     for (int i=0;i<5;i++) {
//         printf("%d\n",ptr[i]);
//     }
//     printf("\n");
//     ptr[0] = 2;
//     ptr[1] =4;
//     ptr[2] =6;
//     ptr[3] =8;
//     ptr[4] =12;
//     ptr[5] =14;
//     for(int i=0;i<6;i++) {
//         printf("%d\n",ptr[i]);
//     }
//     return 0;
    
// }

// 82
// Allocate memory for 5 no then dynamically increase to 8 no.
// int main() {
//     int *ptr;
//     ptr = (int *) calloc(5,sizeof(int));
//     printf("Enter number(5):");
//     for(int i=0;i<5;i++) {
//         scanf("%d",&ptr[i]);
//     }
//     ptr = realloc(ptr,8);
//     printf("Enter Numbers(8):");
//     for(int i=0;i<8;i++) {
//         scanf("%d",&ptr[i]);
//     }
//     for(int i=0;i<8;i++) {
//         printf("Number %d is %d\n",i,ptr[i]);
//     }
//     return 0;
// }

// 83
// Create an array of size 5(using calloc) &enter its value from the user
// int main() {
//     int *ptr;
//     ptr = (int *) calloc(5,sizeof(int));
//     printf("Enter numbers(5):");
//     for(int i=0;i<5;i++) {
//         scanf("%d",&ptr[i]);
//     }

//     for(int i=0;i<5;i++) {
//         printf("Number %d is %d\n",i,ptr[i]);
//     }
//     return 0;

// }


// 98
// hacker rank question for printing sum of marks odd for girls and even for boys using array and function

//Complete the following function.

// int marks_summation(int* marks, int number_of_students, char gender) {
//   int a=0;
//   if(gender=='b') {
//     for(int i=0;i<number_of_students;i=i+2){
//     a=a+marks[i];
//     }
//     return a;
//   }
//   else if(gender =='g') {
//     for(int i=1;i<number_of_students;i=i+2){
//     a=a+marks[i];
//   }
//   return a;
// }
// return a;
// }

// int main() {
//     int number_of_students;
//     char gender;
//     int sum;
  
//     scanf("%d", &number_of_students);
//     int *marks = (int *) malloc(number_of_students * sizeof (int));
 
//     for (int student = 0; student < number_of_students; student++) {
//         scanf("%d", (marks + student));
//     }
    
//     scanf(" %c", &gender);
//     sum = marks_summation(marks, number_of_students, gender);
//     printf("%d", sum);
//     free(marks);
 
//     return 0;
// }


// //

// 85
// Write a program to count vowels in a string using pointer.
// int main() {
//     char str[100];
//     char *ptr;
//     int count =0;
//     printf("Enter string:");
//     fgets(str, sizeof(str), stdin);

//     ptr = str;

//     while (*ptr != '\0') {
//     if (*ptr == 'a' || *ptr == 'e' || *ptr == 'i' || *ptr == 'o' || *ptr == 'u' ||
//         *ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U') {
//         count++;
//     }
//     ptr++; 
//     }

//     printf("Vowels are %d",count);
//     return 0;
// }

// 86
// Write a program to find the largest element in an array using pointer.
// int main() {
//     int n;
//     printf("enter n:");
//     scanf("%d",&n);
//     int arr[n];
//     printf("\nEnter the arr = ");
//     for(int i=0;i<n;i++) {
//     scanf("%d",&arr[i]);
//     }
//     int *ptr = arr;
//     int largest = *ptr;
//     for(int i=0;i<n;i++) {
//         if(*ptr>largest) {
//             largest = *ptr;
//         } 
//         ptr++;
//     }
//     printf("\nlargest arr is %d",largest);
//     return 0;
// }

// 87
// Write a program to reverse an array using pointer arithmetic (no indexing).
// int main() {
//     int n;
//     printf("enter n:");
//     scanf("%d",&n);
//     int arr[n];
//     printf("\nEnter the arr = ");
//     for(int i=0;i<n;i++) {
//     scanf("%d",&arr[i]);
//     }
    // int *start = arr;
    // int *end = arr+n-1;
    // while(start<end) {
    // int temp = *start;
    // *start = *end;
    // *end = temp;
    // start++;
    // end--;
    // }
//     printf("after swapping arr = ");
//     for(int i=0;i<n;i++) {
//     printf("%d ",arr[i]);
//     }
//     return 0;
// }


// 88
// Write a program to find length of a string without using strlen() function, only pointer.
// int main() {
//     char str[100];
//     int count=0;
//     printf("Enter the str = ");
//     scanf("%s",str);
//     char *ptr;
//     ptr=str;
//     for(int i=0;*ptr != '\0';i++) {
        
//         count++;
//         ptr++;
//     } 
//     printf("length = %d",count);
//     return 0;
// }





// 91
// make square using *
// int main() {
//     int n;
//     printf("Enter n:");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++) {
        
//         for(int k=0;k<=n;k++) {
//             printf(" *");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// 92
// make triangle using *
// int main() {
//     int rows;
//     printf("Enter rows of triangle:");
//     scanf("%d",&rows);
//     for(int i=1;i<=rows;i++) {
//         for(int j=0;j<=rows-i;j++) {
//             printf(" ");
//         }
//         for(int j=1;j<=i;j++) {
//             printf("* "); 
//         }       
//         printf("\n");
//     }    
//     return 0;
// }


// 93
// make diamond using *
// int main() {
//     int n;
//     printf("Enter n:");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++) {
//         for(int j=0;j<=n-1-i;j++) {
//             printf(" ");
//         }
//         for(int k=0;k<=i;k++) {
//             printf(" *");
//         }
//         printf("\n");
//     }
//     for(int i=0;i<=n-1;i++) {
//         for(int j=0;j<=i;j++) {
//             printf(" ");
//         }
//         for(int k=0;k<=n-1-i;k++) {
//             printf(" *");
//         }
//         printf("\n");
//     }
//     return 0;
// }


//94 
// Pascal's Triangle in C
// int factorial(int n) {
//     int result = 1;
//     for (int c = 1; c <= n; c++) {
//         result = result * c;
//     }
//     return result;
// }
// int main() {
//     int n, i, c;
//     printf("Enter rows: ");
//     scanf("%d", &n);
//     for (i = 0; i < n; i++) {
//         for (c = 0; c <= (n - i - 2); c++) {
//             printf(" ");
//         }
//         for (c = 0; c <= i; c++) {
//             printf("%d ",factorial(i)/(factorial(c)*factorial(i - c)));
//         }
//         printf("\n");
//     }
//     return 0;
// }

// 95
// inner redusing loop
// int main() {
//     int n;
//     printf("Enter n: ");
//     scanf("%d",&n);
//     int len = 2*n-1;
//     int start=0;
//     int end = len-1;
//     int mat[len][len];
//     int temp=n;

//     while(temp!=0) {
//     for(int i=start;i<=end;i++) {
//         for(int j=start;j<=end;j++) {
//             if(i==start||i==end||j==start||j==end) {
//             mat[i][j]=temp;
//             }     
//         }
//     }
//     ++start;
//     --end;
//     --temp;
// }
//     for(int i=0;i<len;i++) {
//         for(int j=0;j<len;j++) {

//             printf(" %d",mat[i][j]);
//         }
//         printf("\n");
//     }   
//     return 0;
//     }
   


// 99
// hackerrank question
// For each integer  in the interval [a,b] (given as input) :
// If 1<=n<=9, then print the English representation of it in lowercase. That is "one" for , "two" for , and so on.
// Else if  n>9 and it is an even number, then print "even".
// Else if n>9  and it is an odd number, then print "odd".

// void spell(int c) {
    // if(c==1) {
    //     printf("one");
    // }
    // else if(c==2) {
    //     printf("two");
    // }
    // else if(c==3) {
    //     printf("three");
    // }
    // else if(c==4) {
    //     printf("four");
    // }
    // else if(c==5) {
    //     printf("five");
    // }
    // else if(c==6) {
    //     printf("six");
    // }
    // else if(c==7) {
    //     printf("seven");
    // }
    // else if(c==8) {
    //     printf("eight");
    // }
    // else if(c==9) {
    //     printf("nine");
    // }
    
// }
// int main() 
// {
//     int a, b,c;
    
//     scanf("%d\n%d", &a, &b);
//     for(int i=a;i<=b;i++) {
//     c=a++;
//     if(c<10) {
//         spell(c);
//         printf("\n");
//     }
//     else if(c>9) {
//         if(c%2==0) {
//             printf("even\n");
//         }
//         else if(c%2!=0) {
//             printf("odd\n");
//         }
//         }    
//     }
    
//     return 0;
// }

// 100
// hacker rank ques
// Given a positive integer denoting , do the following:
// If n<=9, print the lowercase English word corresponding to the number
// else If n>9, print Greater than 9.

//int main()
// {
//     int n;
//     scanf("%d", &n);
    
//     char *numbers[10] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    
//     if(n > 9)
//         printf("Greater than 9\n");
//     else
//         printf("%s\n", numbers[n]);
    
//     return 0;
// }




// 111

// 101
// TOWER OF HANOI
// void towerofhanoi(int n,char from_rod,char to_rod,char aux_rod);
// int main() {
//     int n;
//     printf("Input number of Disks: ");
//     scanf("%d",&n);
//     towerofhanoi(n,'A','B','C');
//     return 0;
// }
// void towerofhanoi(int n,char from_rod,char to_rod,char aux_rod) {
//     if(n==0) {
//         return;
//     }
//     towerofhanoi(n - 1, from_rod, aux_rod, to_rod);
//     printf("Move disk %d from rod %c to rod %c\n", n, from_rod, to_rod);
//     towerofhanoi(n - 1, aux_rod, to_rod, from_rod);
// }


//102
// To check Strong number
// int fac(int);
// int main() {
//     int n,temp=0;
//     printf("Enter n:");
//     scanf("%d",&n);
//     int digit,b=n;
//     for(int i=0;b!=0;i++) {
//     digit=b%10;
//     b=b/10;
//     temp+=fac(digit);
// }
// if(temp==n) {
//     printf("Strong number");
// }
// else {
//     printf("Not a Strong Number ");
// }
// return 0;
// }
// int fac(int a) {
//    if(a==1 || a==0) {
//     return 1;
//    }
//     return a*fac(a-1);
// }

// 105
// Use pointer to struct and access data with -> operator
// struct Student {
//     char name[50];
//     int roll;
//     float marks;
// };
// int main() {
//     struct Student stu;
//     struct Student *ptr;
//     ptr = &stu; 
//     printf("Enter name: ");
//     scanf("%s",ptr->name);
//     printf("Enter roll number: ");
//     scanf("%d",&ptr->roll);
//     printf("Enter marks: ");
//     scanf("%f",&ptr->marks);
//     printf("Name: %s\n", ptr->name);
//     printf("Roll: %d\n", ptr->roll);
//     printf("Marks: %.2f\n", ptr->marks);
//     return 0;
// }


//  106
// Given an array arr[] consisting of n integers, the task is to find all the array elements which occurs more than floor(n/3) times.

// void sorting(int arr[], int);
// int main()
// {
//     int n;
//     printf("Enter the size of the arr:");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter the arr: ");
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     sorting(arr, n);

//     int floor = n / 3;
//     int count = 1;
//     for (int i = 1; i < n; i++)
//     {
//         if (arr[i] == arr[i - 1])
//         {
//             count++;
//         }
//         else
//         {
//             if (count > floor)
//             {
//                 printf("%d ", arr[i - 1]);
//             }
//             count = 1;
//         }
//     }

//     if (count > floor)
//     {
//         printf("%d ", arr[n - 1]);
//     }

//     return 0;
// }

// void sorting(int arr[], int n)
// {
//     int temp;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             if (arr[i] < arr[j])
//             {
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
// }

// 107
// You are given an integer array arr[]. Your task is to find the smallest positive number missing from the array.
// int main()
// {
//     int n;
//     printf("Enter the size of the arr:");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter the arr: ");
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     int m=missingNumber(arr,n);
//     printf("missing  number is %d",m);
//     return 0;
// }
// int missingNumber(int arr[], int n) {
//     for (int i = 1; i <= n + 1; i++) {
//         int found = 0;

//         for (int j = 0; j < n; j++) {
//             if (arr[j] == i) {
//                 found = 1;
//                 break;
//             }
//         }

//         if (found == 0) {
//             return i;
//         }
//     }
// }

// 108
// Given a string, , consisting of alphabets and digits, find the frequency of each digit in the given string.
// int main() {

//     char str[1000];
//     scanf("%s",str);
//     char nums[10]={'0','1','2','3','4','5','6','7','8','9'};
//     int len=strlen(str)-1;
//     int count[10]={0};
//     for(int i=0;i<10;i++) {
//         for(int j=0;j<=len;j++) {
//             if(nums[i]==str[j]) {
//                 count[i]++;
//             }
//         }
//     } 
//     for(int k=0;k<10;k++) {
//     printf("%d ",count[k]);
//     }
//     return 0;
// }

// 109 3D array multipication
// int main() {
//     int r1, c1, r2, c2, i, j, k;
//     int a[10][10], b[10][10], res[10][10];

//     printf("Enter rows and columns for first matrix: ");
//     scanf("%d %d", &r1, &c1);
//     printf("Enter rows and columns for second matrix: ");
//     scanf("%d %d", &r2, &c2);

//     if (c1 != r2) {
//         printf("Error! Column of first matrix not equal to row of second.\n");
//         return 0;
//     }

//     printf("\nEnter elements of matrix 1:\n");
//     for (i = 0; i < r1; i++)
//         for (j = 0; j < c1; j++)
//             scanf("%d", &a[i][j]);

//     printf("\nEnter elements of matrix 2:\n");
//     for (i = 0; i < r2; i++)
//         for (j = 0; j < c2; j++)
//             scanf("%d", &b[i][j]);

//     for (i = 0; i < r1; i++)
//         for (j = 0; j < c2; j++)
//             res[i][j] = 0;

//     for (i = 0; i < r1; i++) {        
//         for (j = 0; j < c2; j++) {   
//             for (k = 0; k < c1; k++) { 
//                 res[i][j] += a[i][k] * b[k][j];
//             }
//         }
//     }

//     printf("\nResultant Matrix:\n");
//     for (i = 0; i < r1; i++) {
//         for (j = 0; j < c2; j++) {
//             printf("%d  ", res[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }

// Happy new year 2026

// 111
// HACKER RANK QUESTION
// Given a string s, the objective is to convert it into integer format without utilizing any built-in functions. Refer the below steps to know about atoi() function.
// int myAtoi(char *s) {
//     int i = 0, sign = 1;
//     long result = 0;

//     while (s[i] == ' ') i++;

//     if (s[i] == '-' || s[i] == '+') {
//         if (s[i] == '-') sign = -1;
//         i++;
//     }

//     while (s[i] >= '0' && s[i] <= '9') {
//         result = result * 10 + (s[i] - '0');
//         i++;
//     }
    
//      if (sign == 1 && result > INT_MAX)
//             return INT_MAX;
//         if (sign == -1 && -result < INT_MIN)
//             return INT_MIN;


//     return result * sign;
// }

// 112
// Simpson 1/3 rule.
// float f(float x)
// {
//     return (1 / (1 + x));
// }

// int main()
// {
//     int i, n;
//     float x0, xn, h, y[20], so, se, ans, x[20];

//     printf("\nEnter values of x0,xn,h: ");
//     scanf("%f%f%f", &x0, &xn, &h);
//     n = (xn - x0) / h;
//     if (n % 2 == 1)
//     {
//         n = n + 1;
//     }

//     h = (xn - x0) / n;

//     printf("\nRefined value of n and h are:%d and %f\n", n, h);
//     printf("\n Y values: \n");

//     for (i = 0; i <= n; i++)
//     {
//         x[i] = x0 + i * h;
//         y[i] = f(x[i]);
//         printf("\n %f\n", y[i]);
//     }

//     so = 0;
//     se = 0;
//     for (i = 1; i < n; i++)
//     {
//         if (i % 2 == 1)
//         {
//             so = so + y[i];
//         }
//         else
//         {
//             se = se + y[i];
//         }

//     }
//     ans = h / 3 * (y[0] + y[n] + 4 * so + 2 * se);
//     printf("\nFinal integration is %f", ans);
//     return 0;
// }
 

// Level 9:Upper Intermediate-Sorting and Searching
// 114
// Bubble sort
// void bubbleSort(int arr[], int n) {
//     int i, j, temp;
//     for (i = 0; i < n - 1; i++) {
//         for (j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
// }

// int main() {
//     int data[] = {64, 34, 25, 12, 22, 11, 90};
//     int n = sizeof(data) / sizeof(data[0]);

//     bubbleSort(data, n);

//     printf("Sorted array: \n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", data[i]);
//     }
//     return 0;
// }


// 115
// Selection sort
// void ss(int arr[], int n) {
//     int i, j, min, temp;
//     for (i = 0; i < n - 1; i++) {
//         min = i;
//         for (j = i + 1; j < n; j++) {
//             if (arr[j] < arr[min]) {
//                 min = j;
//             }
//         }
//         temp = arr[i];
//         arr[i] = arr[min];
//         arr[min] = temp;
//     }
// }

// int main() {
//     int data[] = {64, 34, 25, 12, 22, 11, 90};
//     int n = sizeof(data) / sizeof(data[0]);

//     ss(data, n);

//     printf("Sorted array: \n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", data[i]);
//     }
//     return 0;
// }


// 116
// Insertion sort
// void insertion_sort(int arr[],int n);
// int main()
// {
//     int n;
//     printf("Enter the size of array:");
//     scanf("%d",&n);

//     int arr[n];
//     printf("Enter array=");
//     for(int i=0;i<n;i++) {
//         scanf("%d",&arr[i]);
//     }
    
//     insertion_sort(arr,n);
    
//     for(int i=0;i<n;i++) {
//         printf("%d",arr[i]);
//     }


//     return 0;
// }

// void insertion_sort(int arr[],int n) {
//     int key;
//     for(int i=0;i<n;i++) {
//         key=arr[i];
//         int j=i-1;
//         while(j>=0 && arr[j]>key) {
//             arr[j+1]=arr[j];
//             j=j-1;
//         }
//         arr[j+1]=key;
//     }
// }



// 117
// Merge sort
// void merge(int arr[], int right, int mid, int left) {
//     int i = right, j = mid + 1, k = right;
//     int temp[left + 1];
    
//     while (i <= mid && j <= left) {
//         if (arr[i] <= arr[j]) {
//             temp[k++] = arr[i++];
//         } else {
//             temp[k++] = arr[j++];
//         }
//     }
    
//     while (i <= mid) {
//         temp[k++] = arr[i++];
//     }
    
//     while (j <= left) {
//         temp[k++] = arr[j++];
//     }
    
//     for (int i = right; i <= left; i++) {
//         arr[i] = temp[i];
//     }
// }

// void mergeSort(int arr[], int right, int left) {
//     if (right < left) {
//         int mid = right + (left - right) / 2;
        
//         mergeSort(arr, right, mid);
//         mergeSort(arr, mid + 1, left);
//         merge(arr, right, mid, left);
//     }
// }

// int main() {
//     int data[] = {64, 34, 25, 12, 22, 11, 90};
//     int n = sizeof(data) / sizeof(data[0]);

//     mergeSort(data, 0, n - 1);

//     printf("Sorted array: \n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", data[i]);
//     }
//     return 0;
// }


// 118
// Quick sort
// int partition(int arr[], int low, int high) {
//     int pivot = arr[high];
//     int i = low - 1;
    
//     for (int j = low; j < high; j++) {
//         if (arr[j] < pivot) {
//             i++;
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j] = temp;
//         }
//     }
    
//     int temp = arr[i + 1];
//     arr[i + 1] = arr[high];
//     arr[high] = temp;
    
//     return i + 1;
// }

// void quickSort(int arr[], int low, int high) {
//     if (low < high) {
//         int pi = partition(arr, low, high);
        
//         quickSort(arr, low, pi - 1);
//         quickSort(arr, pi + 1, high);
//     }
// }

// int main() {
//     int data[] = {64, 34, 25, 12, 22, 11, 90};
//     int n = sizeof(data) / sizeof(data[0]);

//     quickSort(data, 0, n - 1);

//     printf("Sorted array: \n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", data[i]);
//     }
//     return 0;
// }


// 119
// linear search
// int main() {
//     int n;
//     printf("Enter size of array: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter array elements: ");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int key;
//     printf("Enter element to search: ");
//     scanf("%d", &key);
    
//     int found = -1;
//     for(int i = 0; i < n; i++) {
//         if(arr[i] == key) {
//             found = i;
//             break;
//         }
//     }
    
//     if(found != -1) {
//         printf("Element found at index: %d\n", found);
//     } else {
//         printf("Element not found\n");
//     }
//     return 0;
// }


//120
// Binary Search
// int binarySearch(int arr[], int right, int left, int key) {
//     while (right <= left) {
//         int mid = right + (left - right) / 2;
        
//         if (arr[mid] == key) {
//             return mid;
//         } else if (arr[mid] < key) {
//             right = mid + 1;
//         } else {
//             left = mid - 1;
//         }
//     }
//     return -1;
// }

// int main() {
//     int n;
//     printf("Enter size of array: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter sorted array elements: ");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int key;
//     printf("Enter element to search: ");
//     scanf("%d", &key);
    
//     int result = binarySearch(arr, 0, n - 1, key);
    
//     if(result != -1) {
//         printf("Element found at index: %d\n", result);
//     } else {
//         printf("Element not found\n");
//     }
//     return 0;
// }


// 121
// Ternary Search
// int ternarySearch(int arr[], int right, int left, int key) {
//     while (right <= left) {
//         int mid1 = right + (left - right) / 3;
//         int mid2 = left - (left - right) / 3;
        
//         if (arr[mid1] == key) {
//             return mid1;
//         } else if (arr[mid2] == key) {
//             return mid2;
//         } else if (key < arr[mid1]) {
//             left = mid1 - 1;
//         } else if (key > arr[mid2]) {
//             right = mid2 + 1;
//         } else {
//             right = mid1 + 1;
//             left = mid2 - 1;
//         }
//     }
//     return -1;
// }

// int main() {
//     int n;
//     printf("Enter size of array: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter sorted array elements: ");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int key;
//     printf("Enter element to search: ");
//     scanf("%d", &key);
    
//     int result = ternarySearch(arr, 0, n - 1, key);
    
//     if(result != -1) {
//         printf("Element found at index: %d\n", result);
//     } else {
//         printf("Element not found\n");
//     }
//     return 0;
// }


// 122
// Exp Sort
// Exponential Search
// int binarySearch(int arr[], int right, int left, int key) {
//     while (right <= left) {
//         int mid = right + (left - right) / 2;
//         if (arr[mid] == key) {
//             return mid;
//         } else if (arr[mid] < key) {
//             right = mid + 1;
//         } else {
//             left = mid - 1;
//         }
//     }
//     return -1;
// }

// int exponentialSearch(int arr[], int n, int key) {
//     if (arr[0] == key) {
//         return 0;
//     }
    
//     int i = 1;
//     while (i < n && arr[i] < key) {
//         i = i * 2;
//     }
    
//     return binarySearch(arr, i / 2, (i < n) ? i : n - 1, key);
// }

// int main() {
//     int n;
//     printf("Enter size of array: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter sorted array elements: ");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int key;
//     printf("Enter element to search: ");
//     scanf("%d", &key);
    
//     int result = exponentialSearch(arr, n, key);
    
//     if(result != -1) {
//         printf("Element found at index: %d\n", result);
//     } else {
//         printf("Element not found\n");
//     }
//     return 0;
// }


// 123
// Split Search
// Jump Search
// int jumpSearch(int arr[], int n, int key) {
//     int step = sqrt(n);
//     int prev = 0;
    
//     while (arr[(step < n) ? step : n - 1] < key) {
//         prev = step;
//         step += sqrt(n);
//         if (prev >= n) {
//             return -1;
//         }
//     }
    
//     while (arr[prev] < key) {
//         prev++;
//         if (prev == (step < n) ? step : n) {
//             return -1;
//         }
//     }
    
//     if (arr[prev] == key) {
//         return prev;
//     }
    
//     return -1;
// }

// int main() {
//     int n;
//     printf("Enter size of array: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter sorted array elements: ");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int key;
//     printf("Enter element to search: ");
//     scanf("%d", &key);
    
//     int result = jumpSearch(arr, n, key);
    
//     if(result != -1) {
//         printf("Element found at index: %d\n", result);
//     } else {
//         printf("Element not found\n");
//     }
//     return 0;
// }


//124
// Exp Search
// Exponential Search
// int binarySearch(int arr[], int right, int left, int key) {
//     while (right <= left) {
//         int mid = right + (left - right) / 2;
//         if (arr[mid] == key) {
//             return mid;
//         } else if (arr[mid] < key) {
//             right = mid + 1;
//         } else {
//             left = mid - 1;
//         }
//     }
//     return -1;
// }

// int exponentialSearch(int arr[], int n, int key) {
//     if (arr[0] == key) {
//         return 0;
//     }
    
//     int i = 1;
//     while (i < n && arr[i] < key) {
//         i = i * 2;
//     }
    
//     return binarySearch(arr, i / 2, (i < n) ? i : n - 1, key);
// }

// int main() {
//     int n;
//     printf("Enter size of array: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter sorted array elements: ");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int key;
//     printf("Enter element to search: ");
//     scanf("%d", &key);
    
//     int result = exponentialSearch(arr, n, key);
    
//     if(result != -1) {
//         printf("Element found at index: %d\n", result);
//     } else {
//         printf("Element not found\n");
//     }
//     return 0;
// }

// 125
// Rotate an array to the right by k positions using only pointer arithmetic — no extra array, no element-by-element swapping.

// void reverse(int *arr, int start, int end) {
//     while (start < end) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//         start++;
//         end--;
//     }
// }

// int main() {
//     int arr[5] = {1, 2, 3, 4, 5};
//     int n = 5;
//     int k;

//     printf("Enter positions to rotate: ");
//     scanf("%d", &k);

//     k = k % n;   

//     reverse(arr, 0, k - 1);

//     reverse(arr, k, n - 1);

//     reverse(arr, 0, n - 1);

//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// 126
// Check if two strings are rotations of each other.
// int isRotation(char *s1, char *s2) {
//     int len1 = 0, len2 = 0;

//     while (s1[len1] != '\0') len1++;
//     while (s2[len2] != '\0') len2++;

//     if (len1 != len2) return 0;

//     for (int shift = 0; shift < len1; shift++) {
//         int match = 1;

//         for (int i = 0; i < len1; i++) {
//             if (s1[i] != s2[(i + shift) % len1]) {
//                 match = 0;
//                 break;
//             }
//         }

//         if (match) return 1;
//     }

//     return 0;
// }

// int main() {
//     char s1[50], s2[50];

//     printf("Enter first string: ");
//     scanf("%s", s1);

//     printf("Enter second string: ");
//     scanf("%s", s2);

//     if (isRotation(s1, s2))
//         printf("Yes, strings are rotations\n");
//     else
//         printf("No, strings are not rotations\n");

//     return 0;
// }


// 127
// Program to split words from a string using strtok function.

// int main() {
//   char str[]="Welcome to C language";
//   char *token=strtok(str," ");
//   while(token!=NULL)
//   {
//     printf("%s\n",token);
//     token=strtok(NULL," ");
//   }
//   return 0;
// } 


// 128
// leet code #sum
// int main()
// {
//     int n;
//     printf("Enter the size of array:");
//     scanf("%d",&n);

//     int arr[n];
//     printf("Enter array=");
//     for(int i=0;i<n;i++) {
//         scanf("%d",&arr[i]);
//     }
//     int target;
//     printf("Enter target:");
//     scanf("%d",&target);

//     int a,b;
//     do {
//         for(int i=0;i<n;i++) {
//             for(int j=0;j<n;j++) {
//                 if(arr[i]+arr[j]==target) {
//                     a=j;
//                     b=i;
//                     break;
//                 }
//             }
//         }
//         break;
//     }while(1);
//     printf("[%d, %d]",a,b);
//     return 0;
// }


// 129
// Program to find day on a particular date

// int isLeapYear(int year){
//     if(year%4==0){
//         if(year%100==0 && year%400!=0){
//             return 0;
//         }
//         else{
//             return 1;
//         }
//     }
//     else{
//         return 0;
//     }
// }

// int main() {
//     int year;
//     int refYear=1600, leap=0;
//     int diff, totalDays,day,month, oddDays;
//     int lYear[]={3,1,3,2,3,2,3,3,2,3,2,3};
//         int nYear[]={3,0,3,2,3,2,3,3,2,3,2,3};
//     char  week[7][10]={"sunday",
//                    "monday",
//                    "tuesday",
//                    "wednesday"
//                    ,"thursday"
//                    ,"friday",
//                    "saturday"};
//      printf("Enter a date between  1600 to 3000\n");
//       scanf("%d%d%d",&day,&month,&year);
//     diff = year - refYear;
//     while(refYear < year){
//         if(isLeapYear(refYear))
//             leap++;
//         refYear++;
//     }
//     totalDays = leap*366 + (diff-leap)*365;
//     oddDays = totalDays%7;
     
//     if(isLeapYear(year)){
//         for(int i=0;i<month-1;i++){
//             oddDays+=lYear[i];
//         }
//         oddDays+=day%7;
//     }
//     else{
//         for(int i=0;i<month-1;i++){
//             oddDays+=nYear[i];
//         }
//         oddDays+=day%7;
//     }
//     printf("Day on %d/%d/%d ",day,month,year);
//     printf("%s",week[(5+oddDays)%7]);
//     return 0;
// }


// 130
// generate all the prime numbers within an range.
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int arr[1000]={0};

//     for(int i=2;i*i<=n;i++)
//     {
//         for(int j=i;i*j<=n;j++)
//         {
//             arr[i*j]=1;
//         }
//     }
//     for(int i=2;i<=n;i++)
//     {
//         if(!arr[i])
//         printf("%d ",i);
//     }
//     return 0;
// }

// 131
// Given a matrix mat[][] of size m x n, the task is to print all elements of the matrix in spiral form.

// int main() {
//     int row,col;

//     printf("Enter row and column");
//     scanf("%d %d",&row,&col);

//      int mat[row][col];

//     // int mat[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
//     // row=col=4;

    // for(int i=0;i<row;i++) {
    //     for(int j=0;j<col;j++) {
    //         scanf("%d",&mat[i][j]);
    //     }
    // }


//     int s_mat[row*col];
//     int a=0;

//     int left=0;       //starting column
//     int right=col-1;    //ending column
//     int top=0;         //starting row
//     int bottom=row-1;  //ending row
    
//     while (top<=bottom && left<=right) {
//         for(int i=left;i<=right;i++) {
//             s_mat[a++]=mat[left][i];
//         }
//         for(int j=top+1;j<=bottom;j++) {
//             s_mat[a++]=mat[j][bottom];
//         } 
//         for(int k=right-1;k>=left;k--) {
//             if(top==bottom) {
//                 break;
//             }
//             s_mat[a++]=mat[bottom][k];
//         }
//         for(int l=bottom-1;l>=top+1;l--) {
//             if(left==right) {
//                 break;
//             }
//             s_mat[a++]=mat[l][left];
//         }
//         top++;
//         right--;   
//         bottom--;
//         left++;
//     }
//     for( int i=0;i<row*col;i++) {
//         printf("%d ",s_mat[i]);
//     }
// }



// 132
// Given a boolean matrix mat where each cell contains either 0 or 1, the task is to modify 
// it such that if a matrix cell matrix[i][j] is 1 then all the cells in its ith row and jth column will become 1.

// int main() {
//     int row,col;
//     printf("Enter rows and column:");
//     scanf("%d %d",&row,&col);

//     int mat[row][col];
//     for(int i=0;i<row;i++) {
//         for(int j=0;j<col;j++) {
//             scanf("%d",&mat[i][j]);
//         }
//     }
    
//     int rows_to_mark[row];
//     int cols_to_mark[col];
    
//     for(int i=0;i<row;i++) {
//         rows_to_mark[i] = 0;
//     }
//     for(int j=0;j<col;j++) {
//         cols_to_mark[j] = 0;
//     }

//     for(int i=0;i<row;i++) {
//         for(int j=0;j<col;j++) {
//             if (mat[i][j]==1) {
//                 rows_to_mark[i] = 1;
//                 cols_to_mark[j] = 1;
//             }
//         }
//     }

//     for(int i=0;i<row;i++) {
//         for(int j=0;j<col;j++) {
//             if (rows_to_mark[i]==1 || cols_to_mark[j]==1) {
//                 mat[i][j] = 1;
//             }
//         }
//     }

//     for(int i=0;i<row;i++) {
//         for(int j=0;j<col;j++) {
//             printf("%d ",mat[i][j]);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }


// 133
// Transpose of a matrix

// int main() {
//     int row,col;
//     printf("Enter rows and column:");
//     scanf("%d %d",&row,&col);

//     int mat[row][col];
//     for(int i=0;i<row;i++) {
//         for(int j=0;j<col;j++) {
//             scanf("%d",&mat[i][j]);
//         }
//     }
//     int t_mat[row][col];

//         for(int i=0;i<row;i++) {
//             for(int j=0;j<col;j++) {
//                 t_mat[i][j]=mat[j][i];
//             }
//     }

//         for(int i=0;i<row;i++) {
//             for(int j=0;j<col;j++) {
//                 printf("%d ",t_mat[i][j]);
//             }
//         printf("\n");
//     }
// return 0;
// }

// 134
// Determinant of matrix

// int fun(int arr[][2],int srow,int scol);

// int main() {
//     int row,col;
//     printf("Enter rows and column:");
//     scanf("%d %d",&row,&col);
    
//     int mat[row][col];
//     for(int i=0;i<row;i++) {
//         for(int j=0;j<col;j++) {
//             scanf("%d",&mat[i][j]);
//         }
//     }

//     int det;
//     for(int i=0;i<row;i++) {
//         for(int j=0;j<col;j++) {
//             // fun(mat,1,1);
//         }
//     }
//     // det=fun(mat,2,2);
    
//     printf("%d ",det);
//     return 0;
    
// }


// int fun(int arr[][2],int srow,int scol) {

//     return arr[srow][scol]*arr[srow+1][scol+1]-arr[srow+1][scol]*arr[srow][scol+1];

// }


// 135
// "Implement the algorithm to find the next lexicographically greater permutation of an integer array in-place ."
 
 
// void swap(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }
 
// void reverse(int arr[], int start, int end) {
//     while (start < end) {
//         swap(&arr[start], &arr[end]);
//         start++;
//         end--;
//     }
// }

// void nextPermutation(int arr[], int n) {
//     int i = n - 2;

//     while (i >= 0 && arr[i] >= arr[i + 1]) {
//         i--;
//     }

//     if (i >= 0) {
//         int j = n - 1;
//         while (arr[j] <= arr[i]) {
//             j--;
//         }
//         swap(&arr[i], &arr[j]);
//     }

//     reverse(arr, i + 1, n - 1);
// }

// int main() {
//     int n;

//     printf("Enter size of array: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     nextPermutation(arr, n);

//     printf("Next permutation:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }


// 136
// You are given an integer array height of length n. There are n vertical lines drawn such that the two
// endpoints of the ith line are (i, 0) and (i, height[i]). Find two lines that together with the x-axis form a
// container, such that the container contains the most water. Return the maximum amount of water a container can store.

// int maxWater(int arr[], int n) {
//     int res = 0;
//     for (int i = 0; i < n; i++) {
//         for (int j = i + 1; j < n; j++) {
          
//             int amount = 
//                 (arr[i] < arr[j] ? arr[i] : arr[j]) * (j - i);
          
//             res = (amount > res ? amount : res);
//         }
//     }
//     return res;
// }

// int main() {
//     int arr[] = {2, 1, 8, 6, 4, 6, 5, 5};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     printf("%d", maxWater(arr, n));
//     return 0;
// }


// 137
// Given a string s1 and a string s2, write a function to check whether s2 is a rotation of s1.
// int isRotation(char *s1, char *s2) {
//     int len1 = 0, len2 = 0;
//     while (s1[len1] != '\0') len1++;
//     while (s2[len2] != '\0') len2++;
//     
//     if (len1 != len2) return 0;
//     
//     char temp[len1 * 2 + 1];
//     for (int i = 0; i < len1; i++) {
//         temp[i] = s1[i];
//     }
//     for (int i = len1; i < len1 * 2; i++) {
//         temp[i] = s1[i - len1];
//     }
//     temp[len1 * 2] = '\0';
//     
//     char *ptr = temp;
//     while (*ptr != '\0') {
//         int match = 1;
//         char *p1 = ptr;
//         char *p2 = s2;
//         while (*p2 != '\0') {
//             if (*p1 != *p2) {
//                 match = 0;
//                 break;
//             }
//             p1++;
//             p2++;
//         }
//         if (match) return 1;
//         ptr++;
//     }
//     return 0;
// }
// int main() {
//     char s1[100], s2[100];
//     printf("Enter first string: ");
//     scanf("%s", s1);
//     printf("Enter second string: ");
//     scanf("%s", s2);
//     
//     if (isRotation(s1, s2))
//         printf("Yes, %s is a rotation of %s\n", s2, s1);
//     else
//         printf("No, %s is not a rotation of %s\n", s2, s1);
//     return 0;
// }


// 138
// Given an array arr[] of n integers where arr[i] represents the number of chocolates in ith packet. Each packet can have a variable number of chocolates. There are m students, the task is to distribute chocolate packets such that: 
// Each student gets exactly one packet.
// The difference between the maximum and minimum number of chocolates in the packets given to the students is minimized.

// void sort(int arr[],int n);
// int main () {
//     int n;

//     printf("Enter size of the array:");
//     scanf("%d",&n);

//     int arr[n];
//     printf("Enter the array:");
//     for(int i=0;i<n;i++) {
//         scanf("%d",&arr[i]);
//     }
//     sort(arr,n);

//     int m;
//     printf("enter number of student:");
//     scanf("%d",&m);

//     int min=999,note;
//     for(int i=0;i<=n-m;i++) {
        
//         if(arr[i+m-1]-arr[i]<min) {
//             min=arr[i+m-1]-arr[i];
//             note=i;
//         }
        
//     }
//     int final_arr[m];
//     for(int i=0;i<m;i++) {
//         final_arr[i]=arr[note++];
//     }
//     printf("Final array:");
//     for(int i=0;i<m;i++) {
//         printf("%d ",final_arr[i]);
//     }
//     printf("\n Min diff=%d",min);
//     return 0;

// }
// void sort(int arr[],int n) {
//     int key;
//     for(int i=0;i<n;i++) {
//         key=arr[i];
//         int j=i-1;
//         while(j>=0 && arr[j]>key) {
//             arr[j+1]=arr[j];
//             j=j-1;
//         }
//         arr[j+1]=key;
//     }
// }


// 139
// Allocate Minimum Pages
// Given an array arr[], where arr[i] represents the number of pages in the i-th book, 
// and an integer k denoting the total number of students, allocate all books to the students such that:
// Each student gets at least one book.
// Books are allocated in a contiguous sequence.
// The maximum number of pages assigned to any student is minimized.
// If it is not possible to allocate all books among k students under these conditions, return -1.

// void insertion_sort(int arr[], int n);
// int find(int arr[], int n, int m);
// bool check(int arr[], int n, int m, int i);

// int main()
// {
//     int n;
//     printf("Enter number of books:");
//     scanf("%d", &n);
//     int arr[n];

//     printf("Enter number of pages in each books:");
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     insertion_sort(arr, n);
//     int m;
//     printf("Enter number of students:");
//     scanf("%d", &m);

//     printf("%d\n", find(arr, n, m));
//     return 0;
// }

// void insertion_sort(int arr[], int n)
// {
//     int key;
//     for (int i = 0; i < n; i++)
//     {
//         key = arr[i];
//         int j = i - 1;
//         while (j >= 0 && arr[j] > key)
//         {
//             arr[j + 1] = arr[j];
//             j = j - 1;
//         }
//         arr[j + 1] = key;
//     }
// }

// bool check(int arr[], int n, int m, int maxPages)
// {
//     int students = 1;
//     int pages = 0;

//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > maxPages)
//             return false;

//         if (pages + arr[i] > maxPages)
//         {
//             students++;
//             pages = arr[i];
//         }
//         else
//         {
//             pages += arr[i];
//         }
//     }
//     return students <= m;
// }

// int find(int arr[], int n, int m)
// {
//     if (m > n)
//         return -1;

//     int low = arr[0], high = 0;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > low)
//             low = arr[i];
//         high += arr[i];
//     }

//     int ans = -1;
//     while (low <= high)
//     {
//         int mid = low + (high - low) / 2;
//         if (check(arr, n, m, mid))
//         {
//             ans = mid;
//             high = mid - 1;
//         }
//         else
//         {
//             low = mid + 1;
//         }
//     }
//     return ans;
// }


// 140
// find the leader {g4g} 
// int* leaders(int* arr, int n, int* returnSize) {
//     int* result = (int*)malloc(n * sizeof(int));
//     int count = 0;

//     int maxFromRight = arr[n - 1];
//     result[count++] = maxFromRight;

//     for (int i = n - 2; i >= 0; i--) {
//         if (arr[i] >= maxFromRight) {
//             maxFromRight = arr[i];
//             result[count++] = arr[i];
//         }
//     }
//     for (int i = 0; i < count / 2; i++) {
//         int temp = result[i];
//         result[i] = result[count - 1 - i];
//         result[count - 1 - i] = temp;
//     }

//     *returnSize = count;
//     return result;
// }

// 141
// Given a string s, composed of different combinations of '(' , ')', '{', '}', '[', ']'. Determine whether the Expression is balanced or not.
// An expression is balanced if:
//       -Each opening bracket has a corresponding closing bracket of the same type.
//       -Opening brackets must be closed in the correct order.

// int isBalanced(char *s) {
//     char stack[1000];
//     int top = -1;

//     for (int i = 0; s[i] != '\0'; i++) {
//         if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
//             stack[++top] = s[i];
//         } 
//         else if (s[i] == ')' || s[i] == '}' || s[i] == ']') {
//             if (top == -1) return 0;

//             char last = stack[top--];

//             if ((s[i] == ')' && last != '(') || (s[i] == '}' && last != '{') || (s[i] == ']' && last != '[')) {
//                 return 0;
//             }
//         }
//     }
//     return (top == -1);
// }


// 142
// You are given a string s. Your task is to determine if the string is a palindrome.
// A string is considered a palindrome if it reads the same forwards and backwards.

// User function template for C
// bool isPalindrome(char s[]) {
    // code here
//     int i=0;
//     int j=strlen(s)-1;
//     while(i<=j) {
//         if(s[i]!=s[j]) {
//             return 0;
//         }
//         i++;
//         j--;
//     }
//     return 1;
// }

// 143
// Given two non-empty strings s1 and s2, consisting only of lowercase English letters, determine whether they are anagrams of each other or not.
// Two strings are considered anagrams if they contain the same characters with exactly the same frequencies, regardless of their order.
// bool areAnagrams(char *s1, char *s2) {
//     int len1 = strlen(s1);
//     int len2 = strlen(s2);

//     if (len1 != len2)
//         return false;

//     int freq[26] = {0};

//     for (int i = 0; i < len1; i++) {
//         freq[s1[i] - 'a']++;
//         freq[s2[i] - 'a']--;
//     }

//     for (int i = 0; i < 26; i++) {
//         if (freq[i] != 0)
//             return false;
//     }

//     return true;
// }

// 144
// Given an array of positive integers arr[], return the second largest element from the array. 
// If the second largest element doesn't exist then return -1.
// Note: The second largest element should not be equal to the largest element. {g4g}

// int getSecondLargest(int *arr, int n) {
//     if (n < 2)
//         return -1;

//     int largest = INT_MIN;
//     int secondLargest = INT_MIN;

//     for (int i = 0; i < n; i++) {
//         if (arr[i] > largest) {
//             secondLargest = largest;
//             largest = arr[i];
//         } 
//         else if (arr[i] < largest && arr[i] > secondLargest) {
//             secondLargest = arr[i];
//         }
//     }

//     if (secondLargest == INT_MIN)
//         return -1;

//     return secondLargest;
// }

//145
// reverse the string {g4g}.
// void remove_dots(char s1[],int size);
// void reverse(char s1[],char s2[],int size);
// int main() {
//     char s1[100];
//     printf("Enter your string along with . and no spaces:");
//     scanf("%s",s1);
//     remove_dots(s1,strlen(s1));
//     puts(s1);
//     char s2[strlen(s1)];
//     reverse(s1,s2,strlen(s1));
//     puts(s2);

//     return 0;
// }

// void remove_dots(char s1[],int size) {
//     for(int i=0;i<size-1;i++) {
//         if(s1[i]=='.') {
//             if(s1[i+1]=='.') {
//                 for(int j=i;j<size-1;j++) {
//                     s1[j]=s1[j+1];
//                 }
//                 size--;
//                 i--;
//             }
//         }
//     }
//     s1[size]='\0';
// }

// void reverse(char s1[],char s2[],int size) {

//     int i = size - 1;
//     int k = 0;
//     int start=0,end=0;

//     while (i >= 0) {
//         end = i;
//         while (i >= 0 && s1[i] != '.')
//             i--;
//         start = i + 1;
//         for (int j = start; j <= end; j++) {
//             s2[k++] = s1[j];
//         }
//         if (i > 0){
//             s2[k++] = '.';
//         }
//         i--;
//     }

//     s2[k] = '\0';
// }

// 146
// Given an array arr[], check whether it is sorted in non-decreasing order. Return true if it is sorted otherwise false.
// bool isSorted(int arr[], int n) {
//     for(int i=1;i<n;i++) {
//         if(arr[i-1]<=arr[i]) continue;
//         else return 0;
//     }
//     return 1;
// }

//147
// Longest Common Prefix 
// char* longestCommonPrefix(char** strs, int strsSize) {
//     if (strsSize == 0)
//         return "";

//     for (int i = 0; strs[0][i] != '\0'; i++) {
//         char ch = strs[0][i];

//         for (int j = 1; j < strsSize; j++) {
//             if (strs[j][i] == '\0' || strs[j][i] != ch) {
//                 strs[0][i] = '\0';
//                 return strs[0];
//             }
//         }
//     }
//     return strs[0];
// } 

// 148
// Given a string s consisting of lowercase English Letters. return the first non-repeating character in s. If there is no non-repeating character, return '$'.
// char nonRepeatingChar(char *s) {
//     int len= strlen(s),cou=0;
//     char key;
//     char only;
//     only='$';
//     for(int i=0;i<len;i++) {
//         key=s[i];
//         for(int j=0;j<len;j++) {
//             if(s[j]==key) cou++;
//         }
//         if(cou==0) return key;
//         cou=0;
//     }
//     return only;
// }   

// 149
// Length of the last word (leetcode 58)
// int lengthOfLastWord(char* s) {
//     int cou=0,len=strlen(s);
//     for(int i=len-1;i>=0;i--) {
//         if(s[i]!=' ') cou++;
//         else if(cou>0 && s[i]==' ') return cou;
//     }
//     return cou;
// }

// 150
// First Repeating Element
// int firstRepeated(int arr[], int n) {
    
//     int cou=0;
//     for(int i=0;i<n;i++) {
//         cou=0;
//         for(int j=0;j<n;j++) {
//             if(arr[j]==arr[i]) cou++;
//         }
     
//         if(cou>1) return i+1;
//     }
//     return -1;
// }

// 151
// Find the integer added to arry i (leetcode 3131) 
// void swap(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// void sort(int arr[], int n) {
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 swap(&arr[j], &arr[j + 1]);
//             }
//         }
//     }
// }
// int addedInteger(int* nums1, int nums1Size, int* nums2, int nums2Size) {
//     int x;
//     sort(nums1,nums1Size);
//     sort(nums2,nums2Size);
//     x=nums2[0]-nums1[0];
//     return x;
// }

// 152
// Maximum Number of Words Found in Sentences (leetcode 2114) 
// int mostWordsFound(char** sentences, int sentencesSize) {
//     int maxcount = 0;
//     for(int i = 0; i < sentencesSize; i++) {
//         int count = 1;  
//         int len = strlen(sentences[i]);

//         for(int j = 0; j < len; j++) {
//             if(sentences[i][j] == ' ')
//                 count++;
//         }

//         if(count > maxcount)
//             maxcount = count;
//     }

//     return maxcount;
// }

// 153
// Count the Digits That Divide a Number (leetcode 2520)
// int countDigits(int num) {
//     int digit,count=0,n=num;
//     while(n!=0) {
//         digit=n%10;
//         n=n/10;
//         if(num % digit==0 && digit != 0) count++;
//     }
//     return count;
// }

// 154
// Number of Employees Who Met the Target(leetcode 2798)
// int numberOfEmployeesWhoMetTarget(int* hours, int hoursSize, int target) {
//     int count = 0;
    
//     for(int i = 0; i < hoursSize; i++) {
//         if(hours[i] >= target) {
//             count++;
//         }
//     }
    
//     return count;
// }

// 155
// Remove duplicate from sorted array (leetcode 26)
// int removeDuplicates(int* nums, int numsSize) {
//     if(numsSize == 0) return 0;

//     int k = 0;

//     for(int i = 1; i < numsSize; i++) {
//         if(nums[i] != nums[k]) {
//             k++;
//             nums[k] = nums[i];
//         }
//     }

//     return k + 1;
// }

// 156
// valid Soduku (leetcode 36)

// bool isValidSudoku(char board[9][9]) {
//     int row[9][9] = {0};
//     int col[9][9] = {0};
//     int box[9][9] = {0};

//     for(int i = 0; i < 9; i++) {
//         for(int j = 0; j < 9; j++) {

//             if(board[i][j] == '.') 
//                 continue;

//             int num = board[i][j] - '1';   // convert char to index
//             int boxIndex = (i/3)*3 + j/3;

//             if(row[i][num] || col[j][num] || box[boxIndex][num])
//                 return false;

//             row[i][num] = 1;
//             col[j][num] = 1;
//             box[boxIndex][num] = 1;
//         }
//     }

//     return true;
// }


// 157
// Panagram checking {g4g} 
// #include<stdbool.h>
// int checkPangram(char* s) {
//     // code here
//     bool mark[26];
//     for(int i=0;i<26;i++) {
//         mark[i]=false;
    
//         int index;
    
//         int size = strlen(s);
//         for(int i=0;i<size;i++) {
//             if('A'<=s[i] && s[i]<='Z') index=s[i]-'A';
//             else if('a'<=s[i] && s[i]<='z') index=s[i]-'a';
//             mark[index]=true;
//         }
        
//         for(int i=0;i<26;i++) {
//             if(mark[i]==false) return false;
//         }
//     }
//         return true;

// }

// 158
// Number of changing key (leetcode 3019) 
// #include<ctype.h>
// int countKeyChanges(char* s) {
//     int count=0;
//     for(int i=0;i<strlen(s)-1;i++) {
//         if(tolower(s[i])!=tolower(s[i+1])) {
//             count++;
//         }
//     }
//     return count;
// }

// 159
// Find words containing characters (leetcode 2942)
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
// int* findWordsContaining(char** words, int wordsSize, char x, int* returnSize) {
//     int *arr;
//     int a=0,l;
//     arr = (int*) malloc(wordsSize * sizeof(int));
//     for(int i=0;i<wordsSize;i++) {
//         l=strlen(words[i]);
//         for(int j=0;j<l;j++) {
//             if(words[i][j]==x) {
//                 arr[a++]=i;
//                 break;
//             }
//         }
//     }
//     *returnSize=a;
//     return arr;

// }

// 160
// 977. Squares of a Sorted Array
// int* sortedSquares(int* nums, int numsSize, int* returnSize) {
    
//     int* res = (int*)malloc(numsSize * sizeof(int));
    
//     int left = 0;
//     int right = numsSize - 1;
//     int pos = numsSize - 1;

//     while(left <= right) {
        
//         if(abs(nums[left]) > abs(nums[right])) {
//             res[pos] = nums[left] * nums[left];
//             left++;
//         }
//         else {
//             res[pos] = nums[right] * nums[right];
//             right--;
//         }
        
//         pos--;
//     }

//     *returnSize = numsSize;
//     return res;
// }

// 161
// Leetcode 1822. Sign of the Product of an Array
// int signFunc(int x) {
//     if(x == 0) return 0;
//     else if(x < 0) return -1;
//     else return 1;
// }

// int arraySign(int* nums, int numsSize) {
//     int prod = 1;

//     for(int i = 0; i < numsSize; i++) {
//         if(nums[i] == 0) return signFunc(0);
//         if(nums[i] < 0) prod = -prod;
//     }

//     return signFunc(prod);
// }

// 162
// Richest costomer wealth (leetcode 1672)
// int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
//     int max_sum = 0, max_final = 0;

//     for(int i = 0; i < accountsSize; i++) {
//         max_sum = 0;

//         for(int j = 0; j < accountsColSize[i]; j++) {
//             max_sum += accounts[i][j];
//         }

//         if(max_final < max_sum) {
//             max_final = max_sum;
//         }
//     }

//     return max_final;
// }

// 163
// Removing Duplicate (gfg) 
// char* removeDups(char* s) {
//     int j = 0;

//     for(int i = 0; s[i] != '\0'; i++) {
//         int found = 0;

//         for(int k = 0; k < j; k++) {
//             if(s[i] == s[k]) {
//                 found = 1;
//                 break;
//             }
//         }

//         if(!found) {
//             s[j++] = s[i];
//         }
//     }

//     s[j] = '\0';
//     return s;
// }

// 164
// Print matrix in snake form 
// int* snakePattern(int n, int matrix[n][n]) {
//     // code here
//     int *arr=(int*)malloc((n*n)*sizeof(int));
//     int a=0;
//     for(int i=0;i<n;i++) {
//         if(i%2==0) {
//             for(int j=0;j<n;j++) {
//                 arr[a]=matrix[i][j];
//                 a++;
//             }
//         }
//         else {
//             for(int j=n-1;j>=0;j--) {
//                 arr[a]=matrix[i][j];
//                 a++;
//             }
//         }
//     }
    
//     return arr
// }


// 165
// Count number of hoops (g4g)
// int countWays(int n) {
//     if (n == 0) return 1;
//     if (n == 1) return 1;
//     if (n == 2) return 2;
//     int a = 1, b = 1, c = 2, d;
//     for (int i = 3; i <= n; i++) {
//         d = a + b + c;
//         a = b;
//         b = c;
//         c = d;
//     }
//     return c;
// }

// 166
// Check is a number is Panagram (leetcode 1832)
// void removedup(char* str) {
//     int seen_chars[256] = {0}; 
//     int write_index = 0;
//     for (int i = 0; i < strlen(str); ++i) {
//         unsigned char current_char = (unsigned char)str[i];
//         if (seen_chars[current_char] == 0) {
//             str[write_index++] = str[i];
//             seen_chars[current_char] = 1;
//         }
//     }
//     str[write_index] = '\0';
// }

// bool checkIfPangram(char* sentence) {
//     removedup(sentence); 
//     int len=strlen(sentence); 
//     if(len!=26) return false;
//     if(len==26) return true;
//     return false;
// }


// 167
// Type of Triangle (leetcode 3024) 
// char* triangleType(int* nums, int numsSize) {
//     if (!((nums[0] + nums[1] > nums[2]) && (nums[0] + nums[2] > nums[1]) && (nums[1] + nums[2] > nums[0]))) {
//         return "none";
//     }

//     if (nums[0] == nums[1] && nums[1] == nums[2]) {
//         return "equilateral";
//     } 
    
//     if (nums[0] == nums[1] || nums[0] == nums[2] || nums[1] == nums[2]) {
//         return "isosceles";
//     }

//     return "scalene";
// }

// 165
// Search insert position(leetcode 35) 
// int searchInsert(int* nums, int numsSize, int target) {
//     int low = 0;
//     int high = numsSize - 1;

//     while (low <= high) {
//         int mid = low + (high - low) / 2;

//         if (nums[mid] == target) {
//             return mid;
//         } else if (nums[mid] < target) {
//             low = mid + 1;
//         } else {
//             high = mid - 1;
//         }
//     }

//     return low;
// }

// 166
// Single NUmber I(leetcode )
// int singleNumber(int* nums, int numsSize) {
//     int a=0;
//     for(int i=0;i<numsSize;i++) {
//         a^=nums[i];
//     }
//     return a;
// }

// 167
// Single number II (leetcode 136)
// int singleNumber(int* nums, int numsSize) {
//     int a=0,b=0;

//     for (int i = 0; i < numsSize; i++) {
//         b |= (a & nums[i]);
//         a ^= nums[i];
//         int c=a&b;
//         a &= ~c;
//         b &= ~c;
//     }
//     return a;
// }

// 168
// Ugly numbeer (leeetcode 263) 
// bool isUgly(int n) {
//     if (n <= 0) return false;

//     while (n % 2 == 0) n /= 2;
//     while (n % 3 == 0) n /= 3;
//     while (n % 5 == 0) n /= 5;

//     return n == 1;
// }

// 169
// Exel Sheet columnn number (leetcode 171)
// int titleToNumber(char* ct) {
//     int final=0;
//     for(int i=0;ct[i]!='\0';i++) {
//         if(i>0) final*=26; 
//         int pos=(ct[i]-'A')+1;
//         final+=pos;
//     }
//     return final;
// }

// 170
// Number of 1 Bit (leetcode 191)
// int hammingWeight(int n) {
//     int count=0;
//     while(n!=0) {
//         n&=(n-1);
//         count++;
//     }
//     return count;
// }

// 171
// Counting Bits (leetcode 338)
// int* countBits(int n, int* returnSize) {
//     int *arr;
//     arr=(int*)malloc((n+1)*sizeof(int));
//     for(int i=0;i<=n;i++) {
//         int num=i;
//         int count=0;
//         while(num!=0) {
//             num&=(num-1);
//             count++;
//         }
//         arr[i]=count;
//     }
//     *returnSize=n+1;
//     return arr;

// }

// 172
// Nim Game (leetcode 292)
// bool canWinNim(int n) {
//     if(n==0) return false;
//     else if(n<=3) return true;
//     else {
//     int p=n%4;
//     if(p==0) return false;
//     else return true;
//     }
// }

// 173
// Ransom Note(leetcode 383)
// bool canConstruct(char* ransomNote, char* magazine) {
//     int count[26] = {0};
//     for (int i = 0; magazine[i] != '\0'; i++) {
//         count[magazine[i] - 'a']++;
//     }
//     for (int i = 0; ransomNote[i] != '\0'; i++) {
//         if (--count[ransomNote[i] - 'a'] < 0) {
//             return false;
//         }
//     }
//     return true;
// }

// 174
// Reverse string (leetcode 344) 
// void reverseString(char* s, int sSize) {
//     int i=0;
//     int j=sSize-1;
//     for (i=0;i<j;i++,j--) {
//         s[i] ^= s[j] ^= s[i] ^= s[j];
//     }
// }

// 175
// Reverse Vowels of a String (leetcode 385)

// char* reverseVowels(char* s) {
//     char v[strlen(s)];
//     int i=0,a=0;
//     while(s[i]!='\0') {
//         if(s[i]=='a' ||s[i]=='e' ||s[i]=='i' ||s[i]=='o' ||s[i]=='u' ||s[i]=='A' ||s[i]=='E' ||s[i]=='I' ||s[i]=='O' ||s[i]=='U') {
//             v[a]=s[i];
//             a++;
//         }
//         i++;
//     }
//     // v[a]='\0';
//     i=0;
//     while(s[i]!='\0') {
//         if(s[i]=='a' ||s[i]=='e' ||s[i]=='i' ||s[i]=='o' ||s[i]=='u' ||s[i]=='A' ||s[i]=='E' ||s[i]=='I' ||s[i]=='O' ||s[i]=='U') {
//             a--;
//             s[i]=v[a];
//         }
//         i++;
//     }
//     return s;

// }

// 176
// Number of segment in a string (leetcode 434)
// int countSegments(char* s) {
//     int i=0,count=0;
//     while(s[i]!='\0') {
//         if(s[i]!=' ' && (i==0 || s[i-1]==' ')) count++;
//         i++;
//     }
//     return count;
// }

// 177
// NUmber Complement
// int findComplement(int num) {
//     if (num == 0) return 1;
//     unsigned int mask = ~0;
//     while (num & mask) {
//         mask <<= 1;
//     }
//     return num ^ ~mask;
// }


// 178
// Score of a string
// int scoreOfString(char* s) {
//     int diff = 0;
//     int len = strlen(s);
    
//     for (int i = 1; i < len; i++) {
//         diff += abs(s[i] - s[i-1]);
//     }
//     return diff;
// }


// 179
//  Minimum Right Shifts to Sort the Array (leetcode 2855) 
// int minimumRightShifts(int* nums, int numsSize) {
//     int count=0,b=0;
//     for(int i=1;i<numsSize;i++) {
//         if(nums[i] < nums[i-1]) {
//             count++;
//             b=i;
//         }
//     }
//     if(count==0) return 0;
//     if(count>1) return -1;
//     if(nums[0] < nums[numsSize-1]) return -1;
//     return numsSize-b;
// }


// 180
// Longest Continuous Increasing Subsequence (Leetcodde 674)
// int findLengthOfLCIS(int* nums, int numsSize) {
//     int max=1,a=1;
//     for(int i=0;i<numsSize-1;i++) {
//         if(nums[i]<nums[i+1]) {
//             max++;
//         }
//         else {
//             if(a<max) a=max;
//             max=1;
//         }
//     }
//     if(a<max) a=max;
//     return a;
// }


// 181
// Find the sum of encrypted array
// int encrypt(int n) {
//     if(n<10) return n;
//     else if(n==1000) return 1111; 
//     int digit,max=0,num=n;
//     while(num!=0) {
//         digit=num%10;
//         if(max<digit) max=digit;
//         num/=10;
//     }
//     if(n<100) return max*11;
//     else return max*111;
// }
// int sumOfEncryptedInt(int* nums, int numsSize) {
//     int sum=0;
//     for(int i=0;i<numsSize;i++) {
//         sum+=encrypt(nums[i]);
//     }
//     return sum;
// }


// 182
// Guess number higher or lower (leetcode) 
/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */
// int guess(int num);
// int guessNumber(int n){
// 	int left=0,right=n,mid,res;
//     while (left <= right) {
//         mid = left + (right - left) / 2;
//         res = guess(mid);
            
//         if (res == 0) return mid;
//         else if (res == -1) right = mid - 1;
//         else left = mid + 1;
//     }
//     return -1;
// }


// 183
// Climbing Stairs
// int climbStairs(int n) {
//     if (n <= 2) {
//         return n;
//     }
//     int f=1,s=2,c;
//     for (int i = 3; i <= n; i++) {
//         c=f+s;
//         f=s;
//         s=c;
//     }
//     return s;
// }

// 184
// Concentation of array
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
// int* getConcatenation(int* nums, int n, int* returnSize) {
//     int *ans=(int*)malloc(2*n*sizeof(int));
//     for(int i=0;i<n;i++) {
//         ans[i]=nums[i];
//     }
//     for(int i=0;i<n;i++) {
//         ans[i+n]=nums[i];
//     }
//     *returnSize=2*n;
//     return ans;
// }


// 185
// Floor in a Sorted array
// int findFloor(int* arr, int n, int x) {
//     int max=-9999;
//     for(int i=0;i<n;i++) {
//         if(arr[i]<=x && arr[i]>=arr[max]) max=i;
//     }
//     if(max==-9999) return -1;
//     return max;
// }


// 186
//Height check (leetcode) 
// void swap(int* a, int* b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }
// int partition(int arr[], int low, int high) {
//     int p = arr[low];
//     int i = low;
//     int j = high;
//     while (i < j) {
//         while (arr[i] <= p && i <= high - 1) {
//             i++;
//         }
//         while (arr[j] > p && j >= low + 1) {
//             j--;
//         }
//         if (i < j) {
//             swap(&arr[i], &arr[j]);
//         }
//     }
//     swap(&arr[low], &arr[j]);
//     return j;
// }
// void quickSort(int arr[], int low, int high) {
//     if (low < high) {
//         int pi = partition(arr, low, high);
//         quickSort(arr, low, pi - 1);
//         quickSort(arr, pi + 1, high);
//     }
// }
// int heightChecker(int* heights, int heightsSize) {
//     int count=0;
//     int exp[heightsSize];
//     for(int i=0;i<heightsSize;i++) {
//         exp[i]=heights[i];
//     }
//     quickSort(exp,0,heightsSize-1);
//     for(int i=0;i<heightsSize;i++) {
//         if(heights[i]==exp[i]) count++;
//     }
//     return count;
// }


// 190
// Height Checker (leetcode) 
// int earliestTime(int** tasks, int tasksSize, int* tasksColSize) {
//     int min=9999;
//     for(int i=0;i<tasksSize;i++) {
//         if(min>(tasks[i][0]+tasks[i][1])) min=tasks[i][0]+tasks[i][1];
//     }
//     return min;
// }


// 191
// Check if All Characters Have Equal Number of Occurrences
// bool areOccurrencesEqual(char* s) {
//     int freq[26]={0}; 
//     int len=strlen(s);
    
//     for (int i=0;i<len;i++) {
//         freq[s[i]-'a']++;
//     }
//     int target=0;
//     for (int i=0; i<26; i++) {
//         if (freq[i]>0) {
//             if (target==0) {
//                 target=freq[i];
//             } else if (freq[i]!=target) {
//                 return false; 
//             }
//         }
//     }
//     return true;
// }


// 192
// Find the Index of the First Occurrence in a String
// int strStr(char* haystack, char* needle) {
//     int n=strlen(haystack);
//     int m=strlen(needle);
//     if(m==0) return 0;
//     if(n<m) return -1;

//     for(int i=0;i<=n-m;i++) {
//         int j;

//         for(j=0;j<m;j++) {
//             if(haystack[i+j]!=needle[j]) break;
//         }
//         if(j==m) return i;
//     }
//     return -1;
// }


// 193
// Zigzag row (leetcode 28)
// char* convert(char* s, int numRows) {
//     if(numRows==1) return s;
//     int sl=strlen(s);
//     char rows[numRows][sl+1];
//     for(int i=0;i<numRows;i++) {
//         rows[i][0]='\0';
//     }
//     int curr=0,dir=1;
//     for(int i=0;i<sl;i++) {
//         int rowl=strlen(rows[curr]);
//         rows[curr][rowl] = s[i];
//         rows[curr][rowl+1]='\0';
//         if(curr==0) dir=1;
//         else if(curr==numRows-1) dir=-1;
//         curr+=dir;
//     }
//     char* res=(char*)malloc((sl+1)*sizeof(char));

//     res[0]='\0';

//     for (int i=0;i<numRows;i++) {
//         strcat(res,rows[i]);
//     }
//     return res;
// }


// 194
// Array Shuffle
// /**
//  * Note: The returned array must be malloced, assume caller calls free().
//  */
// int* shuffle(int* nums, int numsSize, int n, int* returnSize){
//     int *arr,a=-2,b=-1;
//     arr=(int *)malloc(numsSize*sizeof(int));
//     for(int i=0;i<n;i++) {
//         arr[a+=2]=nums[i];
//         arr[b+=2]=nums[n+i];
//     }
//     *returnSize=numsSize;
//     return arr;
// }


// 195
// Neither minimum nor maximum(leetcode 2733)
// int findNonMinOrMax(int* nums, int numsSize) {
//     if(numsSize<3) return -1;
//     int a=nums[0],b=nums[1],c=nums[2];
//     if ((a>b && a<c) || (a<b && a>c)) {
//         return a;
//     }
//     if ((b>a && b<c) || (b<a && b>c)) {
//         return b;
//     }
//     return c;

// }


// 196
// Truncate sentence(leetcode 1816)
// char* truncateSentence(char* s, int k) {
//     int count=0,i=0;
//     while(s[i]!='\0') {
//         if(s[i] ==' ') count++;
//         if(count==k) {
//             s[i]='\0';
//             return s;
//         }
//         i++;
//     }
//     return s;
// }


// 197
// Count item matching a rule
// int countMatches(char*** items, int itemsSize, int* itemsColSize, char* ruleKey, char* ruleValue) {
    
//     int index=0;
//     int count=0;

//     if (strcmp(ruleKey, "color")==0) {
//         index=1;
//     } else if (strcmp(ruleKey, "name") == 0) {
//         index=2;
//     }
//     for (int i=0;i<itemsSize;i++) {
//         if (strcmp(items[i][index], ruleValue)==0) count++;
//     }
//     return count;
// }


// 198
// Make The Array strictly increasing
// bool canBeIncreasing(int* nums, int numsSize) {
 
//     int violations=0;
//     int index=-1;

    
//     for (int i=0;i<numsSize-1;i++) {
//         if (nums[i]>=nums[i+1]) {
//             violations++;
//             index=i;
//         }
//     }

    
//     if (violations==0) return true;
//     if (violations>1) return false;

//     if (index==0 || nums[index-1] < nums[index+1]) return true;

//     if (index+1==numsSize-1 || nums[index] < nums[index+2]) return true;

//     return false;
// }


// 199
// Delete column to make sorted
// int minDeletionSize(char** strs, int strsSize) {
//     int count=0,rc=0;
//     for(int i=0;i<strlen(strs[0]);i++) {
//         count=0;
//         for(int j=0;j<strsSize-1;j++) {
            
//             if(!(strs[j][i]<=strs[j+1][i])) {
//                 count++;
//                 break;
//             }

//         }
//         if(count!=0) rc++;
        
//     }
//     return rc;
// }


// 200
// Count digit appeareance
// int countDigitOccurrences(int* nums, int numsSize, int digit) {
//     int dig,num,cou=0;
    
//     for(int i=0;i<numsSize;i++) {
//         num=nums[i];
//         while(num!=0) {
//             dig=num%10;
//             num=num/10;
//             if(dig==digit) cou++;
//         }
//     }
//     return cou;
// }

// 201
// Thousand Counter (leetcode 1556)

// char* thousandSeparator(int n) {
//     char temp[15];
//     sprintf(temp, "%d", n);
//     int len=strlen(temp);
    
//     int dots=(len-1) / 3;
//     int nl=len+dots;
    
//     char *res=(char*)malloc((nl+ 1)*sizeof(char));
//     if (res == NULL) return NULL;
    
//     res[nl]='\0';
    
//     int src=len - 1;
//     int dest=nl - 1;
//     int count=0;
    
//     while (src>=0) {
//         if (count==3) {
//             res[dest--]='.';
//             count=0;
//         }
//         res[dest--]=temp[src--];
//         count++;
//     }
    
//     return res;
// }
