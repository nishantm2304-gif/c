//1.
// #include <iostream>
// using namespace std;

// class a{
//     public:

//     static int salary;
//     int age;

//     a(int age){
//        this-> age=age;
//     }

//     void display(){
//         cout<<"Salary: "<<salary<<endl;
//         cout<<"Age: "<<age<<endl;
//     }
// };
// int a::salary=9999;
// int main(){
//     a a1(25),b1(30);
//     a1.display();
//     b1.display();

// }

//2.
// #include <iostream>
// using namespace std;

// class student{
//     private:
//     string username;
//     int age;

//     public:

//     void setData(string username,int age){
//         this->username=username;
//         this->age=age;
//     }

//     void getData(){
//         cout<<"Username: "<<username<<endl;
//         cout<<"Age: "<<age<<endl;
//     }
// };
// int main(){
//     student s1[5];
//     s1[0].setData("John Doe", 20);
//     s1[0].getData();
// }

//3.
// #include <iostream>
// using namespace std; 
// int main(){
//     int arr[5]={1,2,3,4,5};
//     for(int i=0;i<5;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// //4.
#include <iostream>
using namespace std;

class student{
    private:
    int age;

    public:
    void setage(int a){
        age=a;
    }
    int getage(){
        return age;
    }
};
int main(){
    student s1;
    s1.setage(20);
    cout<<"Age: "<<s1.getage()<<endl;
}

//5.
