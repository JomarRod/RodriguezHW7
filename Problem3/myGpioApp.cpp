/** File name: myGpioApp.cpp
 *  An application for the myGpio class that instantiates MYGPIO and
 *  2 objects as output and input using specific pins,
 *  sets p9.12 high for 3 seconds then low and prints out values,
 *  reads p8.16 and prints it's value
 **/
#include <iostream>
#include <string>
#include "myGpio.h"
#include <unistd.h>

using namespace std;

int main(){
  MYGPIO outObject(60);
  MYGPIO inObject(46);
  cout << endl;

  inObject.setDirection("in");
  outObject.setDirection("out");
  //sleep(0.5);
  cout << endl;

  cout << "p9.12 Direction: " << outObject.getDirection();
  cout << "p8.16 Direction: " << inObject.getDirection() << endl;
  //sleep(0.5);

  outObject.setValue("1");
  cout << "p9.12 Value: " << outObject.getValue() << endl;
  //cout << endl;
  sleep(3);

  outObject.setValue("0");
  cout << "p9.12 Value: " <<  outObject.getValue() << endl;
  //cout << endl;
  //sleep(0.5);

  cout << "p8.16 Value: " << inObject.getValue() << endl;
}
