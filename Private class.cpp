#include<iostream>
using namespace std;
class pro{
	private:
		int name;
		public: 
	int gt(int a){
		name=a;
	}
	int gt(){
		return name;
	}
		
			
	
			};

int main(){
	
	pro me;
me.gt(456);
cout<<me.gt();	
	
}

