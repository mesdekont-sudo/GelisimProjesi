#pragma once

class Matematik
{
public:
	Matematik();
	~Matematik();

	int topla(int a, int b);
	int cikar(int a, int b);
	int carp(int a, int b);
	double bol(double a, double b);

private:
	int myPrivateVariable;
};
