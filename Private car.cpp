#include<iostream>
using namespace std;
class car{
	private:
		string name,school,address;
	
		 public:
		 	void gt(string x , string y , string z){
		 		name=x;
		 		school=y;
		 		address=z;
			 }
			 string gtt(){
			 	return name,school,address;
			 }
};
int main(){
	car en;
	en.gt("Navneet","GSSS","Manesar");
	cout<<en.gtt();
}
