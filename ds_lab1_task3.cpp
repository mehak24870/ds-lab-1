#include<iostream>
using namespace std;
class Box{
	int*ptr;
	public:
		   Box(int val)
		   {
		   	  ptr=new int(val);
		   }
		   Box(Box &b){
		   	ptr=new int(*(b.ptr));
		   }
		   ~Box()
		   {
		   	 delete ptr;
		   }
		   void show(){
		   	cout<<"value of integer is "<<*ptr<<endl;
		   }
};
int main(){


	Box b1(10);
	b1.show();
	
	Box b2(b1);
	b2.show();
}