#pragma once
#include <cstring>
#include <iostream>
using namespace std;

class Reservoin
{
private:
    char* name;
    double length;
    double depth;

public:
    Reservoin() : name(nullptr), length(0), depth(0) {}

    Reservoin(const char* n, double l, double d)
        : length(l), depth(d)
    {
        if (n) {
            name = new char[strlen(n) + 1];
            strcpy(name, n);
        } else {
            name = nullptr;
        }
    }

    Reservoin(const Reservoin& other)
        : length(other.length), depth(other.depth)
    {
        if (other.name) {
            name = new char[strlen(other.name) + 1];
            strcpy(name, other.name);
        } else {
            name = nullptr;
        }
    }

    Reservoin& operator=(const Reservoin& other)
    {
        if (this != &other) {
            delete[] name;
            length = other.length;
            depth = other.depth;
            if (other.name) {
                name = new char[strlen(other.name) + 1];
                strcpy(name, other.name);
            } else {
                name = nullptr;
            }
        }
        return *this;
    }

    ~Reservoin() {
        delete[] name;
    }

    void setName(const char* n) {
        delete[] name;
        if (n) {
            name = new char[strlen(n) + 1];
            strcpy(name, n);
        } else {
            name = nullptr;
        }
    }

    const char* getName() const { 
        return name;
    }
    void setLength(double l) 
    {
        length = l; 
    }
    double getLength() const
    {
        return length; 
    }
    void setDepth(double d) 
    {
        depth = d; 
    }
    double getDepth() const 
    {
        return depth;
    }

	void printInfo() const
	{
		cout << "Reservoin Name: " << (name ? name : "Unnamed") << "\n";
		cout << "Length: " << length << "\n";
		cout << "Depth: " << depth << "\n";
	}

    static bool sameType(const Reservoin& a, const Reservoin& b) {
        return (a.getLength() / a.getDepth() == b.getLength() / b.getDepth());
    }

};
