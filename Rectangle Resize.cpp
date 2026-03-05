#include <iostream>
using namespace std;

struct rectangle
{
	int length;
	int width;
};

void resize_rectangle( rectangle rect_copy, int factor);


int main()
{
	rectangle rectangle_1;

	rectangle_1.length = 5;
	rectangle_1.width = 3;

	int area = rectangle_1.length * rectangle_1.width;

	cout << "Length: " << rectangle_1.length << endl;
	cout << "Width: " << rectangle_1.width << endl;
	cout << "Area: " << area << endl;
	cout << endl;

	resize_rectangle( rectangle_1, 2);


	return 0;
}

void resize_rectangle( rectangle rect_copy, int factor)
{
	rect_copy.length = rect_copy.length * factor;
	rect_copy.width = rect_copy.width * factor;

	cout << "New Length: " << rect_copy.length << endl;
	cout << "New Width: " << rect_copy.width << endl;

	int area = rect_copy.length * rect_copy.width;
	cout << "New Area: " << area << endl;

}