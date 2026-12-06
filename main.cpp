#include <iostream>
#include "queue1.h"
#include "MyStack.h"

using namespace std;

struct task{
    unsigned int id;
    unsigned char descriere[100];
    unsigned int priority;
};

int idfolosit[200]={0}; //idfolosit este un vector de frecventa care retine daca un id a mai fost folosit sau nu

bool verificareid(int x){ //functia arata daca idul a mai fost folosit
    if (idfolosit[x] == 1 || idfolosit[x] == -1){
        return false;
    }
    else{
        return true;
    }
}
int main()
{
    cout<<"============================="<<endl;
    cout<<"Interactive task flow manager"<<endl;
    cout<<"============================="<<endl;
    cout<<endl;
    cout<<"1. Add new task"<<endl;
    cout<<"2. Process next task"<<endl;
    cout<<"3. Undo last processed task"<<endl;
    cout<<"4. Display waiting tasks"<<endl;
    cout<<"5. Display processed task history"<<endl;
    cout<<"6. Process next k tasks"<<endl;
    cout<<"7. Search task by id"<<endl;
    cout<<"8. Display statistics"<<endl;
    cout<<"0. Exit"<<endl;
    cout<<"Choose option"<<endl;

    int x, k, search_id7, waiting8 = 0, processed8 = 0, succesfull8 = 0;
    Queue <task> collection;
    task tache;
    Stack <task> istoric;
    do{
      cin>>x;
      switch(x){
        case 1:
            {
                ///Add a new task
                cin>>tache.id;
                if(verificareid(tache.id)){
                    idfolosit[tache.id] = 1; // verificare id valid/invalid
                }
                else{
                    cout<<"ID INVALID!!";
                    break;
                }
                cin>>tache.descriere;
                cin>>tache.priority;

                if(tache.priority >= 1 && tache.priority <= 5){ //verificare priority
                    collection.enqueue(tache);
                    cout<<"Task added successfully:"<<endl;
                    cout<<"ID: "<<tache.id<<", Decriprion: "<<tache.descriere<<", Priority: "<<tache.priority<<endl;
                    waiting8++;
                }

                else{
                    cout<<"PRIORITY INVALID!!";
                    break;
                }
                break;

            }

        case 2:
            {
                if(collection.isEmpty() == 0){
                    task headdeq = collection.dequeue(); //iau headul si il retin intr-un task separat
                    cout<<"Processed task:"<<endl;
                    cout<<"ID: "<<headdeq.id<<", Decriprion: "<<headdeq.descriere<<", Priority: "<<headdeq.priority<<endl;
                    idfolosit[headdeq.id] = -1;

                    istoric.push(headdeq); //mut taskul procesat in stack unde retin doar ce este procesat
                    processed8++;
                    waiting8--;
                }
                else{
                    cout<<"NO TASK IN WAITING"<<endl;
                }

                break;

            }

        case 3:
            {
                if(istoric.isEmpty()){
                    cout<<"No task processed!!"<<endl;
                }
                else{
                    task taskproc = istoric.peek(); //folosesc peek ca sa extrag taskul procesat anterior
                    istoric.pop();//il scot din stack
                    collection.enqueue(taskproc);//il introduc in queue din nou

                    ///!!!!din stack trebuie sa iau ultimul task procesat nu primul

                        cout<<"Undo succesful. Restored task:"<<endl;
                        cout<<"ID: "<<taskproc.id<<", Decriprion: "<<taskproc.descriere<<", Priority: "<<taskproc.priority<<endl;
                        idfolosit[taskproc.id] = 1;
                        ///collection.display();
                        succesfull8++;
                        waiting8++;
                        processed8--;

                }
                break;

            }

        case 4:
            {

                if(collection.isEmpty() == 0){
                    cout<<"Waiting tasks:"<<endl;
                    collection.display2();
                }
                else{
                    cout<<"No waiting tasks!!"<<endl;
                }
                break;
            }
        case 5:
            {
                Stack <task> copie_istoric = istoric;
                cout<<"Processed task history:"<<endl;
                if(copie_istoric.isEmpty()){
                    cout<<"No processed tasks!!"<<endl;
                }

                else while (!copie_istoric.isEmpty()){
                    task aux = copie_istoric.peek();
                    cout<<"ID: "<<aux.id<<", Decriprion: "<<aux.descriere<<", Priority: "<<aux.priority<<endl;
                    copie_istoric.pop();
                }
                break;
            }

            case 6:
            {
                cout<<"How many tasks do you want to process? ";
                    cin>>k;

                    if(k <= 0){
                        cout << "Invalid number of tasks!!" << endl;
                        break;
                    }

                    int processed = 0;

                    while(k > 0 && !collection.isEmpty()){
                        task headdeq = collection.dequeue();
                        cout<<"Processed task:"<<endl;
                        cout<<"ID: "<<headdeq.id
                            <<", Description: "<<headdeq.descriere
                            <<", Priority: "<<headdeq.priority<<endl;

                        idfolosit[headdeq.id] = -1;
                        istoric.push(headdeq);
                        processed8++;
                        waiting8--;
                        processed++;
                        k--;
                    }

                    if(processed == 0){
                        cout<<"No waiting tasks!!"<<endl;
                    }
                    else if(k > 0){
                        cout<<"No more tasks available!!"<<endl;
                    }
                    break;
            }

            case 7:
                {
                    cin>>search_id7;
                    Stack <task> copie_istoric = istoric; //fara o copie in istoric nu pot da ulterior display la processed tasks pentru ca se sterg
                    Queue <task> copie_collection = collection;
                    if(idfolosit[search_id7] == 1){//1 daca task este in queue
                        cout<<"Task in waiting!!"<<endl;
                            copie_collection.searchById(search_id7); //functie in queue1.h
                        }

                    else if(idfolosit[search_id7] == -1){//-1 daca este in stack
                            cout<<"Task is processed!!";
                            if(copie_istoric.isEmpty()){
                                cout<<"No processed tasks!!"<<endl;
                            }

                            else while (!copie_istoric.isEmpty()){
                                task aux = copie_istoric.peek();
                                if(search_id7 == aux.id){ //daca search id este egal cu id din peek
                                    cout<<"ID: "<<aux.id<<", Decriprion: "<<aux.descriere<<", Priority: "<<aux.priority<<endl;
                                }
                                copie_istoric.pop();
                            }
                        }
                    else {
                        cout<<"Task not found!!";
                    }
                    break;

                }

            case 8:
                {
                    cout<<"Statistics:"<<endl;
                    cout<<"Waiting tasks: "<<waiting8<<endl;
                    cout<<"Processed tasks: "<<processed8<<endl;
                    cout<<"Successful undo operations: "<< succesfull8<<endl;
                    break;
                }

            case 0:
                {
                  cout<<"Program terminated.";
                    return 0;
                }

            default:
                {
                    cout<<"Invalid menu option!!";
                    break;
                }
      }


    }while (x != 0);



    return 0;
}
