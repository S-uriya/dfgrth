#include<iostream>
using namespace std;
#define max 3
template <class Type>
class A
{
  public:
         int i,top;
         Type a[max];
 public:
	 A(){
		 top=0;
	 }
         void push()
         {
                 try{
                         if(top==max)
                         {
                                 throw("start overflow");
                         }
                         else
                         {
                                 Type ele;
                                 cout<<"enter the element:"<<endl;
                                 cin>>ele;
                                 a[top++]=ele;
                         }
                 }
                 catch(const char*p)
                 {
                         cout<<"p="<<p<<endl;
                 }
         }
         void pop()
         {
                 try
                 {
                         if(top==0)
                         {
                                 throw("start underflow");
                         }
                         else
                         {
                                 a[--top]=0;
                         }
                 }
                 catch(const char*p)
                 {
                         cout<<"p="<<endl;
                 }
         }
         void print()
          {
              for(int i=0;i<max;i++)
              {
                      cout<<"a["<<i<<"]="<<a[i]<<endl;
              }
          }
};

int main()
{
        A <int> ob;
        int op;
	while(1){
         cout<<"enter the option"<<endl;
         cin>>op;
         switch(op)
         {
             case 1:ob.push();
                     break;
             case 2:ob.pop();
                     break;
             case 3: ob.print();
                     break;
             case 4: return 0;
                    break;
            default:cout<<"invalid"<<endl;
                   break;
         	}
	}
}


