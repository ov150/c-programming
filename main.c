#include"stdio.h"

// int main() {
//     printf("hello world");
//     return 0;
// }



// what is use of ;(semicolon)
//formate specifiers (\n, \t, )
// is c programming language case-sensitive?
// what is stdio.h?  //this is a header file for input and output functions
// what is int ? // for number type variable
// why we are declare the variable with int type?  // for inform that this is int variable
// what is the use of main function, what happend without main function. // main function is the entry point of the code without main function code can't run
// why int before main function? //for reveicing the int type value
// what is use of return keyword? // stop the program
// explain printf() function in depth? // out the program or intruction or statement
// what do you understand by c programming language? // mother of the programming language
// what is the use of #include<stdio.h> , what happend without stdio.h include file?




//output => printf();
//input => scanf()


//what is age ?
// what is printf() and what is the use of printf() ? 
// what are the default value type taken by printf()?
// what is scanf() ? and what is use of scanf()? 
// what is the difference between printf() and scanf()? 



//mutiple three numbers
// divided, remainder


//what is use of variables? 



//data types

//int, char, float(00.0001), 


// int main(){
//     int a;
//     int b;
//     int total;
//     printf("Enter the value of a : ");
//     scanf("%d", &a);
//     printf("Enter the value of b : ");
//     scanf("%d", &b);
//     total = a * b;
//     printf("total sum %d", total);
//     return 0;
// }



//control statements

//if, else, 

// int main(){
//     int age;
//     scanf("%d", &age)
//     if(age == 18){
//         printf("i am adult");
//     }
//     return 0;
// }


// int main(){
//     int a;
//     int b;
//     printf("Enter the value of a:");
//     scanf("%d", &a);
//     printf("Enter the value of b:");
//     scanf("%d", &b);

//     if(a > b) {
//         printf("A is greater then b");
//     }else  if(b > a){
//         printf("B is greater then a");
//     }else{
//         printf("both are equal");
//     }
//     return 0;
// }


// int main(){
//     int p1 = 50;
//     int p2 = 55;
//     int p3;
//     printf("value p1:%d and p2:%d before swap", p1, p2);
//     p3 = p1;
//     p1 = p2;
//     p2 = p3;
//     printf("\n");
//     printf("value p1:%d and p2:%d after swap", p1, p2);
//     return 0;
// }



//1. Weather and Umbrella
// If it’s raining, take an umbrella.
// Else, don’t take it.


// 2. Traffic Signal
// If the light is green → Go.
// Else if the light is yellow → Slow down.
// Else (red) → Stop.


// 3. Shopping Discount
// If purchase > ₹1000, give 10% discount.
// Else, no discount.


// 4. Exam Result
// If marks ≥ 40 → Pass.
// Else → Fail.



// int main(){
//     int input1;
//     int input2;
//     char operation; //+, -, *, /
//     int total;
//     printf("Enter the value of input1: ");
//     scanf("%d", &input1);
//     printf("Enter the value of input2: ");
//     scanf("%d", &input2);
//     printf("Enter the operation that you want to perform: ");
//     scanf(" %c", &operation);
//     if(operation == "+"){
//         total = input1 + input2;
//         printf("total if + : %d", total);
//     }
//     if(operation == "-"){
//         total = input1 - input2;
//         printf("total if - : %d", total);
//     }
//     if(operation == "*"){
//         total = input1 * input2;
//         printf("total if * : %d", total);
//     }
//     if(operation == "/"){
//         total = input1 / input2;
//         printf("total if / : %d", total);
//     }
//     return 0;
// }


// int main(){
//     int a= 10;
//     int b= 5;
//     int r = a % b;
//     printf("%d", r);
//     return 0;
// }

// Write a C program to check if a number is even or odd.​

// int main(){
//     int num; //1 , 4
//     int r = num % 2; //5
//     printf("Enter the number to even or odd: "); //2
//     scanf("%d", &num); //3
//     if(r == 0){ //6
//         printf("you have entered even number : %d\n", num); //7 or 8
//     }else{
//         printf("you have entered odd number : %d\n", num); //7 or 8
//     }
//     return 0;
// }



// int main(){
//     int num;
//     printf("Enter the num :");
//     scanf("%d", &num);
//     if(num > 0){
//         printf("positive");
//     }else if(num < 0){
//         printf("negative");
//     }else{
//         printf("equal");
//     }
//     return  0;
// }


// int main(){
//     int a;
//     int b; 
//     printf("Enter the value of a : ");
//     scanf("%d", &a);
//     printf("Enter the value of b : ");
//     scanf("%d", &b);
//     if(a > b){
//         printf("A is larger then b");
//     }else if(b > a){
//         printf("B is larger then a");
//     }else{
//         printf("equal");
//     }
// }


// int main(){
//     char vowel;
//     printf("Enter the character type :");
//     scanf(" %c", &vowel);
//     if(vowel == 'a' || vowel == 'e' || vowel == 'i' || vowel == 'o' || vowel == 'u'){
//         printf("%c is vowel", vowel);
//     }else{
//         printf("%c is consonant", vowel);
//     }
//     return 0;
// }


// int main(){
//     int num = 9;

    // if( num % 3 == 0){
    //     printf("number 3 is divided")
    // } else if( num % 5 == 0 ){
    //     printf("number 5 is divided")
    // }else{
    //     printf("not divided by any one")
    // }


    // if(num % 3 == 0 && num % 5 == 0){
    //    printf("Number is divided by both 3 and 5")
    // }else{
    //     printf("Number is not divided by 3 and 5")
    // }

    // if(num % 3 == 0){
    //     if(num % 5 == 0){
    //         printf("Number is divived by both 3 and 5")
    //     }else{
    //         printf("Number is not divided by 5")
    //     }
    // }else{
    //     printf("Number is not divided by 3")
    // }
// }



// int main(){
//     char character;
//     printf("Enter the character for checking uppercase, lowercase,digit and special symbol: ");
//     scanf(" %c", &character);
//     if(character >= 'a' && character <= 'z'){
//         printf("%c character in lower case", character);
//     }
//     return 0;
// }


// int main(){
//     char rainning;
//     printf("Take umbrella is rainning choice Y/N :");
//     scanf(" %c", &rainning);
//     if(rainning == 'y' || rainning == 'Y'){
//         printf("rainning please take umbrella");
//     }else{
//         printf("not rainning");
//     }
//     return 0;
// }


// int main(){
//     int total_amount;
//     int withdrawal;
//     printf("Enter total amount : ");
//     scanf("%d", &total_amount);
//     printf("Enter withbrawal amount :");
//     scanf("%d", &withdrawal);
//     if(total_amount >= withbrawal){
//         printf("%d total amount after withbrawl", total_amount - withdrawal);
//     }
// }


// int main(){
//     int menu;
//     printf("Enter 1:pizza, 2:Burger, 3:Pasta and 4:exit :");
//     scanf("%d", &menu);
//     switch(menu){
//         case 1: printf("pizza \n"); break;
//         case 2: printf("burger \n"); break;
//         case 3: printf("pasta \n"); break;
//         case 4: printf("exit \n"); break;
//     default: printf("invalid input \n");
//     }

//     return 0;
// }


// int main(){
//     int a, b, c;
//     printf("Enter the value of a , b and c :" );
//     scanf("%d", &a);
//     scanf("%d", &b);
//     scanf("%d", &c);
//     if(a+ b > c && b +c > a && c+a > b){
//         printf("triangle is valid")
//     }else{
//         printf("triangle is not valid")
//     }

// }

// (+, -, *, /)

// + , - , *, / 

// int main(){
//     int a,b;
//     char operator;
//     printf("Enter the value of a and b :");
//     scanf("%d", &a);
//     scanf("%d", &b);
//     printf("Enter the operation : ");
//     scanf(" %c", &operator);

//     switch(operator){
//         case '+': printf("total a + b : %d", a+b);break;
//         case '-': printf("total a - b : %d", a-b);break;
//         case '*': printf("total a * b : %d", a*b);break;
//         case '/': 
//         if(b==0){
//             printf("value should be positive number");break;
//         }else{
//             printf("total a / b : %d", a/b);break;
//         }
//         default: printf("invalid input");
//     }
// }

// jan(1) = 31, mar(3) = 31, may(5) = 31, jul(7) = 31, aug(8) = 31, oct(10) = 31, dec(12) = 31
// feb(2) = 28, 29
// apr(4) = 30, jun(6) = 30, sep(9) = 30, nov(11) = 30


// int main(){
//     int month;
//     printf("Enter the month: ");
//     scanf("%d", &month);
//     switch(month){
//         case 1: printf("jan"); break;
//         case 2: printf("feb");break;
//         case 3: printf("march");break;
//         case 4: printf("apr"); break;
//         case 5: printf("may");break;
//         case 6: printf("jun");break;
//         case 7: printf("july");break;
//         case 8: printf("aug");break;
//         case 9: printf("sep");break;
//         case 10: printf("oct");break;
//         case 11: printf("nov");break;
//         case 12: printf("dec");break;
//         default: printf("invalid input");
//     }

//     if(month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12){
//         printf("31 days");
//     }else  if(month == 4 || month == 6 || month == 9 || month ==11){
//         printf("30 days");
//     }else{
//         printf("28 or 29 days");
//     }

//     return 0;
// }




// total_balance = 10000;
// withbrawl = 5000
// deposite = 2000
// total_balance = ?


// select 1 to check balace 
// select 2 to withbrawl money after that enter money to withdrawl then total balance 
// select 3 to deposite money after that enter money to deposite then total balance


// int main(){
//     int total_balance = 10000;
//     int option;
//     int withdrawal;
//     int deposite;
//     printf("Enter your option 1: Check balance, 2: Withdrawl Money and 3: Deposite money : ");
//     scanf("%d", &option);

//     switch(option){
//         case 1: printf("total balance : %d", total_balance);  break;
//         case 2: 
//         printf("enter money to withbrawl: ");
//         scanf("%d", &withdrawal);
//         printf("total money after withdrawl : %d", total_balance - withdrawal);
//         break;
//         case 3: 
//         printf("Enter money to deposite");
//         scanf("%d", &deposite);
//         printf("total money after deposite : %d", total_balance + deposite);
//         break;
//         default: printf("invalid option");
//     }

//     return 0;
// }

// char a;
// scanf("%d", &a);
// main function entry point hai,
// gate hai program ka
//printf ka use kya hai?
// printf %d kyun lgate hai?, 
// printf default kya print krta hai?
// variable kyun use krte hai?
// value store krne ke liye
// =(for storing the value) vs ==(for compairing the value) ?
// main function se pehle int kyun use krte hai?
// scanf ka use krte hai? 
// scanf me %d ka kya use hai? , & sign ka bhi kya use hai?
// what if and else condition statements ? 


// if(0){
//     printf("value true");
// }else{
//     printf("value false");
// }

// if(a > 5){

// }

// if(condition)



// if(a > 5){
//     printf("a is greater then 5");
// }else if(a > 6) {
//     printf("a is greater then 6");
// }else if(a > 7) {
//     printf("a is greater then 7");
// }else if(a > 8) {
//     printf("a is greater then 8");
// }else if(a > 9) {
//     printf("a is greater then 9");
// }else{
//     printf("last else condition")
// }

// what is the difference between switch case and if else condition statement?
// "skilllyards"


// if(condition){
//     if(condition){

//     }
// }


// for(int a = 1; a > 10; a++ ){

//     }

// for (starting value = 1; condtion , kaha tk jana hai , starting ko aghe ){
//     //body
// }


//scanf(" %c", &arr[])


// arr = [10, 20, 50]


// shiva
// int main(){
//     char username[5];
//     printf("Enter your name :");
//     for(int i = 0; i < 5; i++){
//         scanf(" %c", &username[i]);
//     }
//     for(int j = 0; j < 5; j++){
//         printf("%c", username[j]);
//     }
//     return 0;
// }





// int main(){
//     int rent  = 10000;
//     int friends = 5;
//     int eachFriendPay = rent / friends;
//     printf("each friend should pay : %d", eachFriendPay);
//     return 0;
// }

// price[0] first one
// price[1] second one
// price[2] third one
// price[3] fourth one

// int main(){
//     int price[10];
//     float sum = 0;
//     printf("Enter your money :");
//     for(int i = 0; i < 10; i++){
//         scanf(" %d", &price[i]);
//         sum =sum +  price[i];
//     }
//     printf("%f total price", sum);
//     printf("%f each friend should pay : ",sum/10);
//     return 0;
// }




// int main(){
//     int snacksprice[5];
//     int total = 0;
//     printf("Enter the price of snacks : ");
//     for(int i = 0; i < 5; i++){
//         scanf("%d", &snacksprice[i]);
//         total = total + snacksprice[i];
//     }
//     printf("%d", total);
// }



// int main(){
//     char studentsAttendances[12];
//     int present = 0;
//     int absent = 0;
//     printf("Enter the attendance of students : ");

//     //input
//     for(int i = 0; i < 12; i++){
//         scanf(" %c", &studentsAttendances[i]);
//     }

//     //output
//     for(int j = 0; j < 12; j++){
//         if(studentsAttendances[j] == 'P'){
//             //present wale 
//             present = present + 1;
//         }else{
//             //absent wale
//             absent  = absent + 1;
//         }
//     }

//     printf("total present: %d and absent : %d", present, absent);

//     return 0;
// }


// array and multiple input 

//
// int main(){
//     int total = 0, i,number;
//     printf("enter your number :");
//     scanf("%d", &number);
   

//     for(i = 1; i<=10;i++){
//         total = total + number*i;
//     }
//     printf("%d\n",total);
//     return 0;
// }

// studentskillyards@gmail.com ?

// students@skillyards.com ?

// int main(){
//     int items[5];
//     int total = 0;

//     //input
//     for(int i = 0; i < 5; i++){
//         scanf("%d", &items[i]);
//     }
//     //total
//     for(int i = 0; i < 5; i++){
//         if(items[i] > 50){
//             total = total + items[i];
//         }
//     }

//     printf("total %d", total);
//     // return 0;
// }

// int main(){
//     int arr[] = {200,300,150,400,250};
//     int max;

//     max = arr[0];
//     for(int i = 0; i < 5; i++){
//         if(max < arr[i]){
//             max = arr[i];
//         }
//     }

//     printf("max element : %d\n", max);

//     return 0;
// }


// int main(){
//     float days[3];
//     float bill = 36000.00;
//     float total_days = 0.00;
//     float eachPay = 0.00;
//     for(int i = 0; i < 3; i++){
//         scanf("%f", &days[i]);
//     }
//      for(int i = 0; i < 3; i++){
//         total_days = total_days + days[i];
//     }

//     for(int i = 0; i < 3; i++){
//         eachPay = (days[i]/total_days) * bill;
//         printf("%f\n", eachPay);
//     }
//     return 0;
// }

// int main(){
//     int item[5];
//     float discount;
//     for(int i =0; i<5; i++){
//     scanf("%d",&item[i]);
//     }
//     for(int i=0; i<5; i++){
//         if(item[i]>=200){
//             discount = item[i]/100*10;
//         printf("get 10 percent discount\n %f", item[i]- discount);
//     }
//         else{
//             printf("not get any discount\n");
//         }
        
//     }
    
//     return 0;
// }

// int main (){
//     int families;
//     int water_bill;
//     int total_bill;
//     printf("enter your families");
//     scanf("%d",&families);

//     printf("enter your water_bill");
//     scanf("%d",&water_bill);

//     total_bill=water_bill/families;
//     printf("total_bill %d",total_bill);

//     return 0;

// }


// 1
// i = 0 , marks[6] = {10,}
// marks[0] = 10


//2 

// i = 1 , marks[6] = {10, 12}
// marks[1] = 12

//2 

// i = 2 , marks[6] = {10, 12, 15}
// marks[2] = 15

// 6

// i =6 , marks[6] = {10, 12, 15, 18, 19, 21}

// int main(){
//     int marks[6];
//     int average;
//     int highest; //12
//     // i= 6, marks[6] = {10, 12, 15, 18, 19, 21}

//     int total = 0;
//     for(int i = 0; i < 6; i++){
//         scanf("%d", &marks[i]);
//     }

//     highest = marks[0];
//     for(int i = 0; i < 6;i++){
//         total += marks[i];
//         if(highest < marks[i]){
//             highest = marks[i];// marks[1] = > 12, marks[2]  =15
//         }

//     }
//     average = total / 6;
//     printf("total average : %d", average);
//     printf("highest value : %d", highest);
//     printf("total marks : %d", total);

//     return 0;

// }

// int main(){
//     int players[11], i;
//     int highest;
//     int total =0;
//     printf("enter your playersrun :");
//     for(int i=0;i<11;i++){
//         scanf("%d",&players[i]);}
//         for(i = 0;i<11;i++){
//             printf("%d",i+1);
//             total = total + players[i];
//             if(highest  < players[i]){
//                 highest = players[i];
//             }
//          }
// printf("total :%d", total);
// printf("highest :%d", highest);
// return 0;

//     }





// int main(){
//     int items[7];
//     int total = 0;
//     // items[7] = {100, 102, 115, 18, 119, 201}
//     for(int i = 0; i < 7; i++){
//         scanf("%d", &items[i]);
//     }

//     for(int i = 0; i < 7; i++){
//         printf("%d", items[i]);
//         if(items[i] < 50){
//             printf("Items less than 50 : %d", items[i]);
//         }
//         total = total + items[i];
//     }

//     return 0;

    
// }
    

// int main(){
//     int nu_friends = 8;
//     int total_bill = 4000;
//     int eachFriendPay = total_bill / nu_friends;
    
// }

//bash scripting


// int main(){
    
//     return 0;
// }

// matrix 


// int main(){


    //int arr[5]= {1,2,3,4,5}; //single dimention array


    // int arr[5] = {1,2,3,4,5};

    // arr[0] => 1;
    // arr[1] => 2;


    // int arr[3][3];
    // int arr2[3][3];

    // arr[0][0] + arr2[0][0] => 5 
    // arr[0][1] + arr2[0][1] => 13



    // printf("Enter your first matrix elements : ");
    // for(int i = 0; i < 3; i++){
    //     for(int j = 0; j < 3; j++){
    //         scanf("%d", &arr[i][j]);
    //     }
    // }


    // for(int i = 0; i < 3; i++){
    //     for(int j = 0; j < 3; j++){
    //         printf("%d", arr[i][j]);
    //     }
    //     printf("\n");
    // }



    // printf("Enter your second metrix elements : ");
    // for(int i = 0; i < 3; i++){
    //     for(int j = 0; j < 3; j++){
    //         scanf("%d", &arr2[i][j]);
    //     }
    // }


    // printf("\n");
    // for(int i = 0; i < 3; i++){
    //     for(int j = 0; j < 3; j++){
    //         printf("%d", arr2[i][j]);
    //     }
    //     printf("\n");
    // }


    // printf("matrix add : ");
    // printf("\n");

    // for(int i = 0; i < 3; i++){
    //     for(int j =0; j < 3; j++){
    //         printf("%d", arr[i][j]+ arr2[i][j]);
    //     }
    //     printf("\n");
    // }



    // printf("%d", arr[0]);

    // arr2[0] => 1




    // for(int i = 0; i <2; i++){
    //     for(int j = 0; j < 4; j++){
    //         printf("%d", arr[])
    //     }
    // }
















    // for(int i = 0; i < 5; i++){
    //     printf("%d", arr[i]);
    // }


    // for(int i =0; i<5; i++){
    //     for(int j =0; j<5; j++){
    //         printf("*");
    //     }
    //     // printf("\n");
    // }
//     return 0;
// }