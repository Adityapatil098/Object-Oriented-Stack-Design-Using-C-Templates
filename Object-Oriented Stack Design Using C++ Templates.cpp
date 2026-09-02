#include<iostream>
#include<cstdlib>
using namespace std;

template <class T>
class stack
{
    T a[5];
    int TOP;
    public:
    stack()
    {
        TOP=-1;
    }
    void push()
    {
        if(TOP==4)
        {
            display();
            cout<<"-->stack overflow"<<endl;
            return;
        }
        TOP++;
        cout<<"Enter data"<<endl;
        cin>>a[TOP];

    }
    void pop()
    {
        if(TOP==-1)
        {
            cout<<"-->stack underflow"<<endl;
            return;
        }
        TOP--;
        display();
    }
    void display()
    {
        int i;
        if(TOP==-1)
        {
           cout<<"-->stack is empty"<<endl;
            return;
        }
        if(TOP==5)
        {
            TOP--;
        }
        for(i=TOP;i>=0;i--)
        {
            cout<<a[i]<<" "<<endl;
        }
    }
    void pop_all()    {
        if(TOP==-1)
        {
            return;
        }
        while(TOP!=-1)
        {
            TOP--;
        }
    }
};
int main()
{
    stack<int>s;
    stack<float>f;
    stack<string>p;
    stack<double>d;
    stack<char>ch;
    int choice,choice1,f1=0,f2=0,f3=0,f4=0,c,f5=0,ic=0;
    while(1)
    {
n:
        cout<<"Enter your choice"<<endl;
        cout<<"1. integer stack"<<endl<<"2. character stack"<<endl<<"3. float stack"<<endl<<"4. double stack"<<endl<<"5. string stack"<<endl<<"6. exit"<<endl;
        cout<<"Enter your choice"<<endl;
        cin>>choice;
        cout<<endl;

        switch(choice)
        {
            case 1:
                ic=0;
                if(f1==1)
                {
                    cout<<"1.continue with old stack"<<endl;
                    cout<<"2.create a new stack"<<endl;
                    cout<<"Enter your choice"<<endl;
                    cout<<"------------------------------------------"<<endl;
                    cin>>c;
                }
                    if(c==2)
                     {
                        s=stack<int>();
                    cout<<"new stack created"<<endl;
                    } 
                f1=0;

m:
                cout<<"-----------------------------------------------"<<endl;
                cout<<"choose"<<endl;
                cout<<"1. push"<<endl<<"2. pop"<<endl<<"3. display stack"<<endl<<"4. main menu"<<endl;
                cout<<"Enter your choice"<<endl;
                cout<<"-----------------------------------------------"<<endl;
                cin>>choice1;
                switch(choice1)
                {
                    case 1:s.push();
                           goto m;
                    case 2:s.pop();
                           goto m;
                    case 3:cout<<"Elements are"<<endl;
                           s.display();
                           goto m;
                    case 4:f1=1;
                           goto n;
                   default:cout<<"invalid choice"<<endl;
                           ic++;
                //           cout<<"invalid choise"<<endl;
                           cout<<"invalid choice count"<<ic<<endl;
                           if(ic==3)
                           {
                              cout<<"all attempts completed"<<endl;
                              cout<<"try again later"<<endl<<"THANK YOU"<<endl;
                              exit(0);
                           }
                           else 
                           goto m;

                }


            case 3:
                ic=0;
                if(f2==1)
                {
                    cout<<"1.continue with old stack"<<endl;
                    cout<<"2.create a new stack"<<endl;
                    cout<<"Enter your choice"<<endl;
                    cout<<"------------------------------------------"<<endl;
                    cin>>c;
                    if(c==2)
                    {
                        f=stack<float>();
                        cout<<"new stack created"<<endl;
                    }
                }
                f2=0;

p:
                cout<<"-----------------------------------------------"<<endl;
                cout<<"choose"<<endl;
                cout<<"1. push"<<endl<<"2. pop"<<endl<<"3. display stack"<<endl<<"4. main menu"<<endl;
                cout<<"Enter your choice"<<endl;
                cout<<"-----------------------------------------------"<<endl;
                cin>>choice1;
                switch(choice1)
                {
                    case 1:f.push();
                           goto p;
                    case 2:f.pop();
                           goto p;
                    case 3:cout<<"Elements are"<<endl;
                           f.display();
                           goto p;
                    case 4:f2=1;
                           goto n;
                    default:cout<<"invalid choice"<<endl;
                           ic++;
                           cout<<"invalid choise"<<endl;
                           cout<<"invalid choice count"<<ic<<endl;
                           if(ic==3)
                           {
                              cout<<"all attempts completed"<<endl;
                              cout<<"try again later"<<endl<<"THANK YOU"<<endl;
                           }
                            goto p;
                }

            case 2:
                ic=0;
                if(f3==1)
                {
                    cout<<"1.continue with old stack"<<endl;
                    cout<<"2.create a new stack"<<endl;
                    cout<<"Enter your choice"<<endl;
                    cout<<"------------------------------------------"<<endl;
                    cin>>c;
                    if(c==2)
                    {
                        ch=stack<char>();
                    cout<<"new stack created"<<endl;
                    }
                }
                f3=0;
q:
                cout<<"-----------------------------------------------"<<endl;
                cout<<"choose"<<endl;
                cout<<"1. push"<<endl<<"2. pop"<<endl<<"3. display stack"<<endl<<"4. main menu"<<endl;
                cout<<"Enter your choice"<<endl;
                cout<<"-----------------------------------------------"<<endl;
                cin>>choice1;
                switch(choice1)
                {
                    case 1:ch.push();
                           goto q;
                    case 2:ch.pop();
                           goto q;
                    case 3:cout<<"Elements are"<<endl;
                           ch.display();
                           goto q;
                    case 4:f3=1;
                           goto n;
                    default:cout<<"invalid choice"<<endl; 
                           ic++;
                   //        cout<<"invalid choise"<<endl;
                           cout<<"invalid choice count"<<ic<<endl;
                           if(ic==3)
                           {
                              cout<<"all attempts completed"<<endl;
                              cout<<"try again later"<<endl<<"THANK YOU"<<endl;
                              exit(0);
                           }
                           else
                            goto q;
                }

            case 4:
                ic=0;
                if(f4==1)
                {
                    cout<<"1.continue with old stack"<<endl;
                    cout<<"2.create a new stack"<<endl;
                    cout<<"Enter your choice"<<endl;
                    cout<<"------------------------------------------"<<endl;
                    cin>>c;
                    if(c==2)   
                        d=stack<double>();
                    cout<<"new stack created"<<endl;
                }
                f4=0;
r:
                cout<<"-----------------------------------------------"<<endl;
                cout<<"choose"<<endl;
                cout<<"1. push"<<endl<<"2. pop"<<endl<<"3. display stack"<<endl<<"4. main menu"<<endl;
                cout<<"Enter your choice"<<endl;
                cout<<"-----------------------------------------------"<<endl;
                cin>>choice1;
                switch(choice1)
                {
                    case 1:d.push();
                           goto r;
                    case 2:d.pop();
                           goto r;
                    case 3:cout<<"Elements are"<<endl;
                           d.display();
                           goto r;
                    case 4:f4=1;
                           goto n;
                    default:cout<<"invalid choice"<<endl;
                           ic++;
                     //      cout<<"invalid choise"<<endl;
                           cout<<"invalid choice count"<<ic<<endl;
                           if(ic==3)
                           {
                              cout<<"all attempts completed"<<endl;
                              cout<<"try again later"<<endl<<"THANK YOU"<<endl;
                              exit(0);
                           }
                           else
                            goto r;
                }



            case 5:
                ic=0;
                if(f5==1)
                {
                    cout<<"1.continue with old stack"<<endl;
                    cout<<"2.create a new stack"<<endl;
                    cout<<"Enter your choice"<<endl;
                    cout<<"------------------------------------------"<<endl;
                    cin>>c;
                    if(c==2)   
                        p=stack<string>();
                    cout<<"new stack created"<<endl;
                }
                f5=0;
t:
                cout<<"-----------------------------------------------"<<endl;
                cout<<"choose"<<endl;
                cout<<"1. push"<<endl<<"2. pop"<<endl<<"3. display stack"<<endl<<"4. main menu"<<endl;
                cout<<"Enter your choice"<<endl;
                cout<<"-----------------------------------------------"<<endl;
                cin>>choice1;
                switch(choice1)
                {
                    case 1:p.push();
                           goto t;
                    case 2:p.pop();
                           goto t;
                    case 3:cout<<"Elements are"<<endl;
                           p.display();
                           goto t;
                    case 4:f5=1;
                           goto n;
                    default:cout<<"invalid choice"<<endl;
                           ic++;
                       //    cout<<"invalid choise"<<endl;
                           cout<<"invalid choice count"<<ic<<endl;
                           if(ic==3)
                           {
                              cout<<"all attempts completed"<<endl;
                              cout<<"try again later"<<endl<<"THANK YOU"<<endl;
                              exit(0);
                           }
                           else
                            goto t;
                }
            default:
                //cout<<"invalid choice"<<endl;
                ic++;
                cout<<"invalid choice count"<<ic<<endl;
                cout<<"------------------------------"<<endl;
                    if(ic==3)
                    {
                        cout<<"----------------------------------"<<endl;
                        cout<<endl;
                        cout<<"all attempts completed"<<endl;
                        cout<<"try again later"<<endl<<" thank you"<<endl;
                        exit(0);
                    }
                    else
                    goto n;
        }
    }
}
