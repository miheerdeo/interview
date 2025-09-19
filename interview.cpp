/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <iostream>
#include <vector>
#include <memory>
using namespace std;

enum class VehicalType{CARSEATER_5,CARSEATER_3,CAR,TRUCK,BIKE};

class Vechicle {
    int tyres;
    int seats;
public:
    Vechicle(int tyres,int seats):tyres(tyres),seats(seats){}
	virtual void start() = 0;
	virtual ~Vechicle()  = 0;
};

class Bike:public Vechicle {
public:
    Bike():Vechicle(2,2){}
	void start() override {
		cout<<"Bike starting and it goes north"<<endl;
	}
	
	~Bike(){}
};

class Car:public Vechicle {
public:
    Car(int seats):Vechicle(4,seats){}
	void start() override {
		cout<<"Car starting and it goes south"<<endl;
	}
	~Car(){}
};

class Truck:public Vechicle {
public:
    Truck(int tyres):Vechicle(tyres,2){}
	void start() override {
		cout<<"Truck starting and it goes east"<<endl;
	}
	~Truck(){}
};

class VechiclesFactory{
    
    private:
    
    
    public:
         
        static unique_ptr<Vechicle> Create(VehicalType type){
            if(type == VehicalType::CAR){
                return make_unique<Car>(4);
            }else if(type == VehicalType::CARSEATER_3){
                return make_unique<Car>(3);
            }else if(type == VehicalType::CARSEATER_5){
                return make_unique<Car>(5);
            }else if(type == VehicalType::TRUCK){
                return make_unique<Truck>(6);
            }else if(type == VehicalType::BIKE){
                return make_unique<Bike>();
            }else{
                cout<<"Invalid Vechicle type"<<endl;
                return nullptr;
            }
        }
    
};



int main()
{
	vector<unique_ptr<Vechicle>> vechicles;
// 	vechicles.push_back(make_unique<Car>());
    // vechicles.push_back(make_unique<Bike>());
    // vechicles.push_back(make_unique<Truck>());
    
    
    vechicles.push_back(VechiclesFactory::Create(VehicalType::CAR));
    vechicles.push_back(VechiclesFactory::Create(VehicalType::BIKE));
    vechicles.push_back(VechiclesFactory::Create(VehicalType::CAR));
    vechicles.push_back(VechiclesFactory::Create(VehicalType::TRUCK));
    vechicles.push_back(VechiclesFactory::Create(VehicalType::CARSEATER_5));
    vechicles.push_back(VechiclesFactory::Create(VehicalType::CARSEATER_3));
    
    for(int i=0;i<vechicles.size();i++){
        vechicles[i]->start();
    }
    
	return 0;
}