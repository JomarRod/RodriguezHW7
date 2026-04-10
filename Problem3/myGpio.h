/** File name: myGpio.h
 *  simple class for controlling gpio
 **/

#ifndef MYGPIO_H
#define MYGPIO_H
#include <string>
#include <fstream>

using namespace std;

class MYGPIO {
	private:
    int number;
    string name;
    string path;

    void write(string path, string filename, string value);
    void write(string path, string filename, int value);
    string read(string path, string filename);
    ofstream stream;

	public:
		MYGPIO(int number); //Constructor
		int getNumber();
    void setDirection(string dir);
    string getDirection();
    void setValue(string val);
    string getValue();
    void toggleOutput();
    void toggleOutputNumberOfTimes(int n, int delay);
		~MYGPIO(); //Destructor
};

#endif

