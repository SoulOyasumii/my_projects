#include <stdio.h>
//function declare
void saysomething();
//function define
void saysomething(){
    printf("something");
}
//call by value
int add(int a,int b){ //parameters are values when defining in function (int a,int b)
    return a + b;}
int changeAge(int a)
{
    a=100;
    return a;
}

int main()
{
    //function is used to perform specific task
    //used to increase code reuseablity in code

    //types of function
    //call by value
    //call by reference

    //format is-->return type name(){body}

    saysomething();//thats a call to this function

    printf("%d\n",add(2,5)); //calling by value returns 7
    //arguments are used when calling (2,5)
    int age=30;
    changeAge(age);
    printf("%d\n", changeAge(age));//call by value
    printf("%d\n", age);//call by value
    return 0;
}