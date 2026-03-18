/**
* Name: Nysa Patel
* Program Name: Math Problems
* Date: 03/16/26
* Extra: None 
*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    //A factory produces bags of sugar that must weigh 32 ounces. The margin of error or possible range is 0.5. Write the equation that shows the minimum and maximum weights for the bag of sugar. 
    int number = 32;
    double errorval = -0.5;
    double pos_errorval = abs(errorval);
    double firstval = number + errorval;
    double secondval = number + pos_errorval;
    cout << "Minimum value: " << firstval << endl;
    cout << "Maximum value: " << secondval << endl;

    // A square park has an area of 225 square feet. If the owner wants to put fencing around the perimeter of the park, how many feet of fencing are needed?
    double value = 225;
    double side = sqrt(225);
    double perimeteramount = side * 4;
    cout << "The total amount of fencing is " << perimeteramount << endl;

    // A ladder is put up against a wall. The height of the wall is 9 cm and the distance from the wall to the ladder is 12cm. Find the length of the ladder. 
    int height = 9;
    int distance = 12;
    double lengthHypot = hypot(height, distance);
    cout << "The length of the hypotenuse is " << lengthHypot << endl;
}
