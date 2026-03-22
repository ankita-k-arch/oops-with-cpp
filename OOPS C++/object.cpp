#include <iostream>
#include<string>
using namespace std;
class movie{
    private:
    double income;
    public:
    string name;
    string lead;
    string genre;
   
    
// method
void changegenre( string newgenre) {
    genre = newgenre;
}
//setter
void setincome(double i){
    income = i;
}
//getter
double getincome() {
    return income;
}
};
int main() {
    movie obj1;
    obj1.name ="My oxford year";
    obj1.lead = "anna";
    obj1.genre = "romance";
    obj1.setincome(250000);

    cout <<obj1.lead<< endl;
    cout<<obj1.getincome()<<endl;
}
