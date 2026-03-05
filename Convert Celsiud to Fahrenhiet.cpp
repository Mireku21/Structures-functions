#include <iostream>
using namespace std;

struct temperature_record
{
	float celsius;
};

void convert_to_fahrenheit(temperature_record& temp_ref);

int main()
{
	temperature_record temperature_1;

	temperature_1.celsius = 29;

	cout << "Temperature in Celsius: " << temperature_1.celsius << endl;
	
	convert_to_fahrenheit(temperature_1);



	return 0;
}

void convert_to_fahrenheit(temperature_record& temp_ref)
{
	temp_ref.celsius = (temp_ref.celsius * 9 / 5) + 32;

	cout << "Temperature in Fahrenhiet: " << temp_ref.celsius << endl;

}