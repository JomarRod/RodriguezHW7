/** File name: GPOI60_BUTTON.cpp
 *  An application that sets GPIO60(p9.12) high on when a push button 
 *  is pressed, and low whenthe button is not pressed. Button is connected to
 *  GPIO46(p8.16)
 *  GPIO60 must be configured as output using the config-pin tool
 *  prior to running this program
 *  GPIO46 must be configured as pull up using the config-pin tool
 *  prior to running this program
 **/
#include <iostream>
#include <string>
#include <fstream>
#define PATH_DIR "/sys/class/gpio/gpio60/direction"
#define PATH_VAL "/sys/class/gpio/gpio60/value"
#define PATH_GPIO46 "/sys/class/gpio/gpio46/value"

using namespace std;

int main(){
  ofstream fs_dir;
  fs_dir.open(PATH_DIR);
  fs_dir << "out";
  fs_dir.close();

  while(true){
  ifstream fs;
  fs.open(PATH_GPIO46);
  string line;
  getline(fs,line);
  fs.close();

  ofstream fs_val;
  fs_val.open(PATH_VAL);
  if(line == "0"){
    fs_val << 1;
  }
  else { 
    fs_val << "0";
  }
  fs_val.close();
  }

  return 0;
}
