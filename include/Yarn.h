#ifndef YARN_H
#define YARN_H

#include <iostream>
using namespace std;

class Yarn
{
private:
    string id;
    string brand;
    string color;
    string weight;
    int quantity;
    float price;

public:
    Yarn();

    void input();
    void display();

    string getId();
    string getColor();

    // NEW (FILE HANDLING)
    string toFileString();
    void fromFileString(string line);
};

	

#endif