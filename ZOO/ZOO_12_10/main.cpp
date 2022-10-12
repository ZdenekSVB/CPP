#include <iostream>
using namespace std;

class Task{
private:
    string m_id;
    int m_hours;
    string m_title;
    static int m_task_count;
public:
    Task(string title,int hours){
        m_task_count+=1;
        m_title =title;
        m_hours = hours;
        m_id="UK"+ to_string(m_task_count);
    }
    string getId(){
        return m_id;
    }
    int getHours(){
        return m_hours;
    }
    string getTitle(){
        return m_title;
    }
    void setId(string id){
        m_id=id;
    }
    void setHours(int hours){
        if (hours>=0){
        m_hours = hours;
        }
        else{
            m_hours=0;
        }
    }
    void setTitle(string title){
        m_title= title;
    }

};
int Task::m_task_count=0;

class Employee{
private:
    string m_name;
    float m_work_range;
    int m_work_hours;
    int m_max_hours=40;
public:
    Employee(string name,float work_range){
        m_name=name;
        m_work_range=work_range;
        m_work_hours=0;
    }
    string getName(){
        return m_name;
    };
    float getWorkRange(){
        return m_work_range;
    };
    int getWorkHours(){
        return m_work_hours;
    };
    void setName(string name){
        m_name=name;
    };
    void setWorkRange(float work_range){
        if(work_range<=1 && work_range>=0) {
            m_work_range = work_range;
        } else{
            m_work_range =0;
        }
    };
    void setWorkHours(int work_hours){
        if(0<=work_hours && work_hours<=m_max_hours){
        m_work_hours=work_hours;
        }
        else{
            m_work_hours=0;
        }
    };

    void setTask(Employee* employee,Task* task){
        cout<<endl<<endl;
        cout<<"Employees name: "<<employee->getName()<<endl;
        cout<<"Work Hours: "<<employee->getWorkHours()<<"/"<<employee->getWorkRange()*m_max_hours<<endl<<endl;

        cout<<"Information about this task"<<endl;
        cout<<"Title: "<<task->getTitle()<<endl;
        cout<<"ID: "<<task->getId()<<endl;
        cout<<"Hours: "<<task->getHours()<<endl;

        m_work_hours+=task->getHours();
        cout<<"Work hours now: "<<employee->getWorkHours()<<"/"<<employee->getWorkRange()*m_max_hours<<endl<<endl;


    }
};


int main()
{
    Task* t1 = new Task("Clean room B2",5);
    Task* t2 = new Task("Clean room A1",10);
    Task* t3 = new Task("New web advertisement",2);
    Task* t4 = new Task("Debug latest version",4);

    Employee* e1= new Employee("Petr",0.5);

    e1->setTask(e1,t1);
    e1->setTask(e1,t2);
    e1->setTask(e1,t3);
}
