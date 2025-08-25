#include<iostream>
using namespace std;
class Bankaccount{
	int*Balance;
	public:
		    Bankaccount()
		    {
		    	Balance=new int(0);
		    	cout<< ((*Balance))<<endl;
			}
			Bankaccount(int b)
			{
				Balance=new int(b);
				cout<< (*(Balance))<<endl;
			}
			Bankaccount(Bankaccount &b)
			{
				Balance=new int(*(b.Balance));
				
			}
			void update()
			{
				*(Balance)= (*(Balance)-200);
			}
			void show()
			{
				cout<<"balance = "<<*Balance<<endl<<endl;
			}
			~Bankaccount()
			{
				delete Balance;
				
			}
};
int main()
{
	Bankaccount account1;
	Bankaccount account2(1000);
	Bankaccount account3(account2);
	account3.update();
	account3.show();
	account2.show();
}