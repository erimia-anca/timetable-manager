#ifndef MYSTACK_H_INCLUDED
#define MYSTACK_H_INCLUDED

#include <iostream>
using namespace std;
#define NMAX 10 // pre-processing directive

template<typename T>
class Stack {
    private:

        T stackArray[NMAX]; //an array with a maximum of NMAX elements // 0..9
        int topLevel; //Top of the stack, representing the index of the last element in the stackArray: 0, 1, 2, ....

        // [2, 3, 1]
    public:
        void push(T x) //pushes an element onto the stackArray
		 {
            if (topLevel >= NMAX - 1) //checks whether stackArray has reached its maximum capacity
            {
                cout<<"The stack is full: we have already NMAX elements!\n";
                //exits the function without doing anything
                return;
            }
            stackArray[++topLevel] = x;
        }

      int isEmpty()
        {
            //returns 1 if topLevel >= 0, meaning the stack contains elements
            //otherwise, returns 0
            return (topLevel < 0);
        }


     T pop() //removes an element from stackArray and returns the new top
     {
       if (isEmpty())
        {
            //performs the extraction only if the stack is not empty
            cout<<"The stack is empty! \n";
            T x;
            return x;
        }

        return stackArray[topLevel--]; 	//decrements topLevel and updates the new top
	//difference return stackArray[--topLevel] ?
    }

    T peek()
    {
    //returns the top of the stack
	    if (isEmpty())
        {
            //performs the extraction only if the stack is not empty
            cout<<"The stack is empty! \n";
            T x;
            return x;
        }
        return stackArray[topLevel];
    }

    Stack()
    { //constructor
        topLevel = -1; //the stack is empty at the beginning
    }

    ~Stack() {} //destructor

    void afficher(){
        if(isEmpty()){
            cout<<"Nu exista elemente"<<endl;
            return;
        }
        else while (!isEmpty()){
            cout<<peek()<<" "<<endl;
            pop();
        }
    }




};



#endif // MYSTACK_H_INCLUDED
