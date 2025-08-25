#include<iostream>
using namespace std;
class Exam{
	string name;
	string date;
	int score;
	public:
		    void setName()
		    {
		    	name="Mahek";
			}
			void setDate(){
				date="25 august 2025";
			}
			void setScore(){
				score=70;
			}
			void show(){
				cout<<"Name "<<name<<endl;
				cout<<"Exam Date "<<date<<endl;
				cout<<"Score"<<score<<endl;
			}
};
int main()
{
	Exam e1;
	e1.setName();
	e1.setDate();
	e1.setScore();
	e1.show();
}