#include<iostream>
using namespace std;
class Crickter{
public:
int jersey;
string country;
Crickter(int jersey,string country){
    this->jersey=jersey;
    this->country=country;
}
};
int main(){
    Crickter* Dhoni = new Crickter(7,"India");
    Crickter* Khoni = new Crickter(9,"India");
    //cout<<Dhoni->jersey<<" "<<Dhoni->country<<endl;
    //cout<<Khoni->jersey<<" "<<Khoni->country<<endl;
    // Khoni=Dhoni;
    Khoni->jersey=Dhoni->jersey;
    Khoni->country=Dhoni->country;
    delete Dhoni;
    cout<<Khoni->jersey<<" "<<Khoni->country<<endl;
    //cout<<Khoni->jersey<<" "<<Dhoni->jersey<<endl;
    return 0;
}