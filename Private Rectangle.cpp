#include<iostream>
using namespace std;
class area{
private:
		int ar,re;
		
		public:
		
		int rect(int r,int e){
			ar=r;
			re=e;
		}
		
		int (){
			return ar*re;
		}
		
};
int main(){

area hi;
hi.rect(10,23);

cout<<hi.cir();
}
