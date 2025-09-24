#include<iostream>
using namespace std;
class area{
private:
		int ar;
		
		public:
		
		int cir(int r){
			ar=r;
		}
		
		int cir(){
			return 3.14*ar*ar;
		}
		
};
int main(){

area hi;
hi.cir(10);
cout<<hi.cir();
}
