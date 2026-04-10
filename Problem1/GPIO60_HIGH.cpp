/** File name: GPOI60_HIGH.cpp
 *  An application that sets GPIO60(p9.12) high on BBB
 *  Pin must be configured as output using the config-pin tool
 *  prior to running this program
 **/
#include <iostream>
#include <string>
#include <fstream>
#define PATH_DIR "/sys/class/gpio/gpio60/direction"
#define PATH_VAL "/sys/class/gpio/gpio60/value"

using namespace std;

int main(){
  ofstream fs_dir;
  fs_dir.open(PATH_DIR);
  fs_dir << "out";
  fs_dir.close();

  ofstream fs_val;
  fs_val.open(PATH_VAL);
  fs_val << "1";
  fs_val.close();

  cout << "GPIO60(p9.12) set HIGH" << endl;

  return 0;
}
