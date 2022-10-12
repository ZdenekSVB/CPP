#include <iostream>
using namespace std;

class Human{
public:
    string H_name;
    int H_age;

    string get_name(){
        return this-> H_name;
    }
    void set_name(string H_temp_name){
        this-> H_name = H_temp_name;

    }

    int get_age(){
        return this-> H_age;
    }
    void set_age(int H_temp_age){
        if (H_temp_age<=100 && H_temp_age>=1){
            this-> H_age = H_temp_age;
        }
        else{
            cout<<"ERROR WRONG AGE"<<endl;
        }
    }


    void introduce(){
        std::cout<<"I am " <<H_name <<" and im "<<H_age<<" old."<<std::endl;
    }
    void run(){
        std::cout<< H_name<<" is running" <<std::endl;
    }

};

int main() {
    Human* human1 =new Human();
    Human* human2 =new Human();

    human1->H_name = "Petr";
    human1->H_age=25;
    human2->H_name = "Jan";
    human2->H_age=40;

    /*
     * lze napsat jednodušeji
     * Human human1;
     * human1.H_name="Petr";
     * human1.H_age=25;
     * Human human2;
     * human2.H_name="Jan";
     * human2.H_age=40;
     *
     */

    human1->set_name("Petr");
    human1->set_age(25);

    cout<<human1->get_age()<<endl;
    cout<<human1->get_name()<<endl;

    cout<<"Hi my name is "<<human1->H_name <<endl;
    human1 -> introduce();
    human2 ->run();
    return 0;
}