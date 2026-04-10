/** File name: myGpio.cpp
 *  Simple class for controlling gpios
 **/
#define gpiopath "/sys/class/gpio/"
#include "myGpio.h"
#include <string>
#include <iostream>
#include <unistd.h>

using namespace std;

//Constructor
MYGPIO::MYGPIO(int number){
  this->number = number;
  this->name = "gpio" + to_string(number);
  this->path = string(gpiopath) + name + "/";

  write(path, name, number);
}

void MYGPIO::write(string path, string filename, string value){
  //Write to path as a string(in/out)
  ofstream fs;
  fs.open((path + filename).c_str());
  fs << value;
  fs.close();
  //cout << "Writing1" << endl;
}

void MYGPIO::write(string path, string filename, int value){
  //Write to path as an int(1/0)  
  ofstream fs;
  fs.open((path + filename).c_str());
  fs << value;
  fs.close();
  //cout << "Writing2" << endl;
}

string MYGPIO::read(string path, string filename){
  //Read from path
  ifstream fs;
  fs.open((path + filename).c_str());
  string line;
  while(getline(fs,line)) cout << line << endl;
  fs.close();
  return line;
}

int MYGPIO::getNumber(){
  return number;
}

void MYGPIO::setDirection(string dir){
  write(path,"direction", dir);
  cout << "Setting Direction..." << endl;
}

string MYGPIO::getDirection(){
  return read(path,"direction");
}

void MYGPIO::setValue(string val){
  write(path,"value", val);
	cout << "setting value..." << endl;
}

string MYGPIO::getValue(){
  return read(path,"value");
}

void MYGPIO::toggleOutput(){
  cout << "toggle print statement" <<  endl;
}

void MYGPIO::toggleOutputNumberOfTimes(int n, int delay){
  cout << "toggleOutputNumbers... statement" << endl;
}

MYGPIO::~MYGPIO(){
  cout << "Destructor" << endl;
}
