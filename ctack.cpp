#include <iostream>
#include <cstdlib>
#define S 20
using namespace std;

    int stk[S] ,n, tos=-1,x;
    
    int empty(){
        if(tos==-1){
            return 1;
        }
        else{
            return 0;
        }
    }
    
    int full(){
        if(tos==S-1){
            return 1;
        }
        else{
            return 0;
        }
    }  
    
    void push(int x){
        if(!full()){
            ++tos;
            stk[tos]=x;
        }
        else{
            exit (0);
        }
    }
    
    int pop(){
        if(!empty()){
            x=stk[tos];
            tos--;
            return x;
        }
        else{
            exit(0);
        }
    }
    
    void peep() {
    if (!empty()) {
        cout << "Top element is: " << stk[tos] << "\n";
    } else {
        cout << "Stack is empty!\n";
    }
}
    
int main(){ 
    while(1){ 
    int choice;
    cout<<"Enter choice\n1.push\n2.pop\n3.peep\n";
    cin>>choice;
   
    switch(choice){
      case 1: 
        cout<<"enter n:";
        cin>>n;
        push(n);
        break;
    
      case 2:
        x=pop();
        cout<<"popped element is:"<< x <<endl;
        break;
    
      case 3:
         peep();
         break;
         
      default:
         cout<<"Invalid choice";
      
    char ch;
    cout<<"Want to continue?(y/n)";
    cin>>ch;
    
    if(ch=='n' || ch=='N'){
        break;
    }
}
}

    return 0;
}
