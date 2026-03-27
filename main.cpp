#include <iostream>
using namespace std;

//Functions being stored
void input (int& mother, int& father); //Input function
void output (int& mother, int& father); //Output function
void loop (int& repeat); // Loop when program finishes

int main() {
	//Variables stored
	int mother;
	int father;
	int repeat; 

	cout << "~~ Colorblindness Prediction Test ~~" << endl;

	//Call functions
	do {
	input (mother, father);
	output (mother, father);
	loop (repeat); 
} while (repeat == 1);
	return 0;
}

void input (int& mother, int& father) {     //Take the user's input here
	cout << "\nMother: 1 if normal vision, 2 if silent carrier, 3 if colorblind: ";
	cin >> mother;
	cout << "\nFather: 1 if normal vision, 2 if colorblind: ";
	cin >> father;
}

void output (int& mother, int& father) { //Show the output
	if (father == 1 && mother == 1) {
		cout << "      X       Y   \n";
		cout << "   |------|------|\n";
		cout << " X |  xx  |  xy  |\n";
		cout << "   |------|------|\n";
		cout << " X |  xx  |  xy  |\n";
		cout << "   |------|------|\n";
		cout << "\nThere is a 0% chance your child is colorblind." << endl;
	} else if (father == 2 && mother == 1) {
		cout << "      Xc      Y   \n";
		cout << "   |------|------|\n";
		cout << " X |  xcx |  xy  |\n";
		cout << "   |------|------|\n";
		cout << " X |  xcx |  xy  |\n";
		cout << "   |------|------|\n";
		cout << "\n50% chance child will be a female carrier" << endl;
		cout << "\n50% chance child will be a non-colorblind male." << endl;
	} else if (father == 1 && mother == 2) {
		cout << "       X      Y   \n";
		cout << "   |------|------|\n";
		cout << " X |  xx  |  xy  |\n";
		cout << "   |------|------|\n";
		cout << " Xc|  xxc |  xcy |\n";
		cout << "   |------|------|\n";
		cout << "\n25% chance child will be a female carrier" << endl;
		cout << "\n 25% chance child will be a colorblind male" << endl;
		cout << "\n50% chance child will be normal vision male/female" << endl; 
	} else if (father == 2 && mother == 2) {
		cout << "      Xc      Y   \n";
		cout << "   |------|------|\n";
		cout << " X |  xcx |  xy  |\n";
		cout << "   |------|------|\n";
		cout << " Xc| xcxc |  xcy |\n";
		cout << "   |------|------|\n";
		cout << "\n25% chance child will be a carrier female" << endl;
		cout << "\n25% chance child will be a colorblind female" << endl;
		cout << "\n25% chance child will be a colorblind male" << endl;
		cout << "\n25% chance child will be a normal vision male" << endl;
	} else if (father == 1&& mother == 3) {
		cout << "       X      Y   \n";
		cout << "   |------|------|\n";
		cout << " Xc|  xxc |  xcy |\n";
		cout << "   |------|------|\n";
		cout << " Xc|  xcx |  xcy |\n";
		cout << "   |------|------|\n";
		cout << "\n50% chance child will be a carrier female" << endl;
		cout << "\n50% chance child will be a colorblind male" << endl;
	} else if (father == 2 && mother == 3) {
		cout << "      Xc      Y   \n";
		cout << "   |------|------|\n";
		cout << " Xc| xcxc | xcy  |\n";
		cout << "   |------|------|\n";
		cout << " Xc| xcxc |  xcy |\n";
		cout << "   |------|------|\n";
		cout << "\n50% chance child is a colorblind female." << endl;
		cout << "\n50% chance child is a colorblind male";
	} else {
		cout << "\nInvalid inputs, try again." << endl;
	}
}

void loop (int& repeat) { //Ask if user wants to run again or end
    cout << "\nWould you like to run the program again?" << endl;
    cout << "\n1 to continue, any other number to stop: " << endl;
    cin >> repeat;
}
