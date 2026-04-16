#include <iomanip> 
#include <vector> 
#include <cmath> 
#include <string>
#include <memory> 
#include <fstream> 
#include <iostream> 
using namespace std;

class Field{ 
	private: 
	double *value; 
	public: 
	Field() { 
		value = new double[3]{0.0,0.0,0.0}; } 
	Field(double v1, double v2, double v3)  {
		value = new double[3] {v1,v2,v3}; }

	void setV1(double v1)	{ value[0] = v1; } 
	double getV1()	{return value[0];} 
	void setV2(double v2)	{ value[1] = v2; }
	double getV2()	{return value[1];} 
	void setV3(double v3)	{value[2] = v3; } 
	double getV3()	{return value[2];}

	~Field()	{ delete [] value; } 
	void printMagnitude()	{ 
		cout<< "(" <<value[0]<< "," <<value[1]<<","<<value[2]<<")\n";} 
};

class Electric_Field : public Field	{ 
	private: 
	double *value; 
	double *calcValue; 
	public: 
	Electric_Field()	{ 
		value = new double[3]{0.0,0.0,0.0}; 
		calcValue = new double[3]{0.0,0.0,0.0};
	} 
	Electric_Field(double e1, double e2,double e3)	{ 
		value = new double[3]{e1,e2,e3}; 
		calcValue = new double[3]{0.0,0.0,0.0};
	} 
	~Electric_Field()	{delete [] value; } 
	void setV1(double e1)   {value[0] = e1; } 
	double getV1(){return value[0];} 
	void setV2(double e2)   { value[1] = e2;} 
	double getV2()  {return value[1];}
	void setV3(double e3)   { value[2] = e3; } 
	double getV3()  {return value[2];}
       
	void printMagnitude()   { cout << "(" <<value[0]<< ","
		<<value[1]<<","<<value[2]<<")\n"; } 
	void calcEField(double Q,double *r)	{ 
			double ep = 8.854 * pow(10,-12);
			calcValue[0] = Q/(4*M_PI*pow(r[0],2)*ep); 
			calcValue[1] = Q/(4*M_PI*pow(r[1],2)*ep);
			calcValue[2] = Q/(4*M_PI*pow(r[2],2)*ep);
			cout << "( " <<calcValue[0]<< ", " <<calcValue[1]<< ", " <<calcValue[2]<< " )\n";
	}
	void ovOp()	{
		cout << "Show of the use of the overload operator '+':" <<value[0]<< "+" <<value[1]<< "=" <<value[0]+value[1]<< "\n";
	}
};

class Magnetic_Field : public Field     {
        private:
        double *value;
        double *calcValue;
        public:
        Magnetic_Field()        {
                value = new double[3]{0.0,0.0,0.0};
		calcValue = new double[3]{0.0,0.0,0.0};
        }
        Magnetic_Field(double m1, double m2, double m3) {
                value = new double[3]{m1,m2,m3};
		calcValue = new double[3]{0.0,0.0,0.0};
        }
        ~Magnetic_Field()       {
                delete [] value;
        }
        void setV1(double m1)   {
                value[0] = m1;
        }
        double getV1()  {return value[0];}
        void setV2(double m2)   {
                value[1] = m2;
        }
        double getV2()  {return value[1];}
        void setV3(double m3)   {
                value[2] = m3;
        }
        double getV3()  {return value[2];}

        void printMagnitude()   {
        cout << "(" <<value[0]<< "," <<value[1]<<","<<value[2]<<")\n";
        }
	void calcMagField(double I, double *r)	{
		calcValue[0] = I/(2*(M_PI)*r[0]*(4*M_PI*pow(10,-7)));
		calcValue[1] = I/(2*(M_PI)*r[1]*(4*M_PI*pow(10,-7)));
		calcValue[2] = I/(2*(M_PI)*r[2]*(4*M_PI*pow(10,-7)));
		cout << "( " <<calcValue[0]<< ", " <<calcValue[1]<< ", " <<calcValue[2]<< " )\n";
	}
};

int main()	{
	Electric_Field eField(2.3,3.4,8.0);
	Magnetic_Field mField(5.1,5.0,2.3);
	
	cout << "The elements of the Electric field are:\n";
	eField.printMagnitude();
	double Q = 4.2;
	double *R;
	R = new double[3]{2.2,1.8,9.7};
	cout << "When r =(" <<R[0]<<","<<R[1]<< ","<<R[2]<< ") and Q=" <<Q<< "  the calculated electric field is:\n";
	eField.calcEField(Q, R);

	cout<< "\n";
	cout << "The elements of a Magnetic Field are:\n";
	mField.printMagnitude();
	double *r;
	double I = 2.0;
	r = new double[3]{2.0,1.2,5.4};
	cout << "When r =(" <<r[0]<<","<<r[1]<< ","<<r[2]<< ") and I=" <<I<< "  using these components the calculated magnetic field is:\n";
	mField.calcMagField(I, r);
	cout<<"\n";
	eField.ovOp();
	return 0;
}


