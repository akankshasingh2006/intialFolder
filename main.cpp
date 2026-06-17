// #include <iostream> 
// using namespace std; 
// int main(){
//     int num; 
//     cin>> num;
//     if (num%2==0){
//         cout<<"even"<< endl;
//     }else{ 
//         cout<<"odd"<<endl; 
//     }
//     return 0;
// }

#include <iostream> 
using namespace std; 
 class library
{ 
    public: 
    int year; 
    string Branch; 
    void studentdetail(); {
    cout<< "enter year(1-4)"; 
    cin>>year; 
    }
    
    cout<<"enter branch"(CSE/ FT/ME):; 
    
    cin>>Branch;  
    void showbook(); 
    
    cout<<"Available Book:"<<endl;  
    if (Branch =="CSE");
    {
        cout<<"1 Data Science"<<endl; 
        cout<<"2 ADA" endl;
        cout<<"3 computer network" endl;
    }
      
      else if(Branch ==" FT") 
      {
          cout<<"1 Fire prevention and protection"<<endl; 
        cout<<"2 Fire dynamic"<<endl;
        cout<<"3Industrial factory "<<endl; 
      }  
    
        
      else if(Branch =="ME")  
     {   
              
          cout<<"1 Fire prevention and protection"<<endl; 
        cout<<"2 Fire dynamic"<<endl;
        cout<<"3Industrial factory "<<endl;
     } 
     else 
     {
         cout<<"Brach not found"<<endl; 
         return; 
     } 
     {
     
     int choice; 
     cout<<("EnterBook number you want to take");
     cin>> choice; 
     cout<<("Book issued succesfully")<<endl;
     
     return 0;
   }
}
     
    
    
