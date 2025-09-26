/*#include<bits/stdc++.h>
using namespace std;
const int MAXCOUNT=5;//最大停车位数
const int HOURCOST=5;//每小时停车费用
class Vehicleinfo//车辆信息类
{
    public://Id 车牌号 入库时间 出库时间 是否进入
    int id;
    string icenseno;
    int intime;
    int outtime;
    bool ns;//是否进入
    static int count;//当前车辆总数
    Vehicleinfo(int id,string icenseno)
    {
        this->id=id;
        this->icenseno=icenseno;
        this->intime=0;
        this->outtime=0;
        ns=false;
    }
    ~Vehicleinfo(){
        if(this->outtime!=0){
            count--;
        }
    }
    void vehicleEnter(int et){
        if(count<MAXCOUNT){
            this->intime=et;//记录进入时间
            count++;
            ns=true;
            cout<<id<<"号车辆进入"<<"，入库时间"<<et<<endl;
        }else{
            cout<<"停车位已满"<<id<<"号车辆无法进入"<<endl;
            ns=false;
        }
    }
    void vehicleExit(int ot){
        if(!ns){
            cout<<"车辆"<<id<<"未进入"<<endl;
            return;
        }
        outtime=ot;
        int cost=calculateCost();
        cout<<"车辆"<<id<<"停车费用为"<<cost<<"元"<<endl;
        count--;
        ns=false;
    }
    int calculateCost(){
        if (outtime <= intime) {
            return 0;
        }
        return (outtime - intime) * HOURCOST;
    }
};
int Vehicleinfo::count=0;//初始化count为0
int main()
{
    Vehicleinfo car1(1,"66666");
    Vehicleinfo car2(2,"XYZ987");    
    Vehicleinfo car3(3,"DEF456");
    Vehicleinfo car4(4, "24360");
    Vehicleinfo car5(5, "11223");
    Vehicleinfo car6(6, "44556");
    car1.vehicleEnter(10);
    car2.vehicleEnter(12);
    car3.vehicleEnter(14);
    car4.vehicleEnter(16);
    car5.vehicleEnter(18);
    car6.vehicleEnter(20);
    car1.vehicleExit(15);
    car2.vehicleExit(20);
    car3.vehicleExit(25);
    car4.vehicleExit(30);
    car5.vehicleExit(35);
    car6.vehicleExit(40);
    return 0;
}*/
/*#include<bits/stdc++.h>
using namespace std;
void func()重载
{
    cout<<"func()"<<endl;
}
void func(int a)
{
    cout<<"func(int a)"<<endl;
}
void func(double a)
{
    cout<<"func(double a)"<<endl;
}
void func(int a,double b){
    cout<<"func(int a,double b)"<<endl;
}
void func(double a,int b){
    cout<<"func(double a,int b)"<<endl;
}
void func(int &a)
{
    cout<<"func(int &a)"<<endl;
}
void func(const int &a){
    cout<<"func(const int &a)"<<endl;
}
int main()
{
    func();
    func(10);
    func(10.0);
    func(10,20.0);
    func(20.0,10);
    int a=10;
    func(a);
    func(10);
    return 0;
}*/
/*#include<bits/stdc++.h>
using namespace std;
class person{
public:
    string name;
protected:
    int age;
private:
    int height;
public:
    void func(){
        name="张三";
        age=18;
        height=170;
        cout<<name<<endl;
        cout<<age<<endl;
        cout<<height<<endl;
    }
};
int main()
{
    person p1;
    //p1.age=18;protected只可在类内
    //p1.height=170;private只能在类内
    //p1.func();类内写访问函数主函数才能访问到私有
    return 0;
}*/
/*#include<bits/stdc++.h>
using namespace std;
//struct和class的区别
//struct默认public
//class默认private
class c1
{
    int a;
};
struct c2
{
    int a;
};
int main()
{
    //c1 m1;
    //m1.a=10;不可访问
    c2 m2;
    m2.a=10;
    cout<<m2.a<<endl;
    return 0;
}*/
/*#include<bits/stdc++.h>
using namespace std;
class person
{
    public:
    void setname(string name){//name可读可写
        this->name=name;
    }
    string showname(){
        return name;
    }
    void showage(){//age可读可写，但需要验证
        cout<<age<<endl;
    }
    void setage(int age){
        if(age>=0&&age<=150){
            this->age=age;
        }else{
            cout<<"年龄不合法"<<endl;
        }
    }
    void setido(string ido){//ido只写
        this->ido=ido;
    }
    private:
    int age=18;
    string name;
    string ido;
};
int main()
{
    person p1;
    p1.setname("张三");
    cout<<p1.showname()<<endl;
    p1.showage();
    int age;
    cin>>age;
    p1.setage(age);
    p1.showage();
    p1.setido("蔡徐坤");
    return 0;
}*/
/*#include<bits/stdc++.h>//构造函数初始化，析构函数清理
using namespace std;
class person
{
    //没有返回值不用写void
    //函数名与类名相同
    //可以有参数，可以发生重载
    //自动调用，1次
    public:
    person()
    {
        cout<<"构造函数"<<endl;
    }
    //析构函数
    ~person()
    {
        cout<<"析构函数"<<endl;
    }
};
int main()
{
    person p1;
    return 0;
}*/
/*#include<bits/stdc++.h>//构造函数的分类及调用
using namespace std;
//有参构造无参构造
//普通构造和拷贝构造
class person
{
    public:
    person()
    {
        cout<<"无参构造"<<endl;
    }
    person(int a)
    {
        age=a;
        cout<<"有参构造"<<endl;
    }
    person(const person &p)//把对象P拷贝给当前对象，完全复制一份,const表示不能修改p
    {
        age=p.age;
        cout<<"拷贝构造"<<endl;
    }
    int age;
};
//调用
void func()
{
    //1
    person p;//默认无参构造,不能加(),否则编译器会认为p是函数声明
    //person p1(10);//有参构造
    //person p2(p1);//拷贝构造
    //cout<<p2.age<<endl;
    //cout<<p1.age<<endl;
    //2显示法
    //person p3=person(20);
    //person p4=person(p3);
    //person(10)匿名对象使用完直接释放
    //不能用拷贝构造初始化匿名对象 person(p1)==person p1;
    //3隐式法
    //person p5=10;
    //person p6=p5;
}
int main()
{
    func();
    return 0;
}*/
/*#include<bits/stdc++.h>//拷贝函数的调用时机
using namespace std;
//使用一个已经初始化完成创建一个新对象
class person
{
    public:
    person()
    {
        cout<<"无参构造"<<endl;
    }
    person(int age)
    {
        m_age=age;
    }
    person(const person &p)
    {
        cout<<"拷贝"<<endl;
        m_age=p.m_age;
    }
    ~person()
    {
        cout<<"析构函数"<<endl;
    }
    int m_age;

};
void func()
{
    person p1(10);
    person p2=p1;
    cout<<p2.m_age<<endl;
}
//值传递方式
void work(person p)
{

}
void func1()
{
    person p;
    work(p);//重新复制一个，原来的p即使改变不会影响
}
//值方式返回局部对象
person work2()//此处优化无法看到拷贝
{
    person p3;
    return p3;
}
void func3()
{
    person p=work2();
}
int main()
{
    func3();
    return 0;
}*/
/*#include<bits/stdc++.h>//浅拷贝与深拷贝
using namespace std;
class person
{
    public:
    person(int age,int weight)
    {
        m_age=age;
        m_weight=new int(weight);//创建一个新空间
        cout<<"构造函数"<<endl;
    }
    person(const person &p)
    {
        cout<<"拷贝构造"<<endl;
        m_age=p.m_age;
        //m_weight=p.m_weight;默认浅拷贝
        //深拷贝
        m_weight=new int(*p.m_weight);//复制指针所指的内容，创建一个新的空间
    }
    ~person()
    {
        if(m_weight!=NULL){
            delete m_weight;
            m_weight=NULL;
        }
        cout<<"析构函数"<<endl;
    }
    int m_age;
    int *m_weight;
};
void func()
{
    person p1(10,20);
    person p2(p1);//调用拷贝构造函数
    cout<<p2.m_age<<endl;
    cout<<*p2.m_weight<<endl;
}
int main()
{
    func();
    return 0;
}*/
/*#include<bits/stdc++.h>//初始化列表
using namespace std;
class person
{
    public:
    //传统初始化操作
    //person(int a,int b,int c)
    //{
    //  m_a=a;
    //  m_b=b;
    //  m_c=c;
    //}
    //初始化列表赋值
    person(int a,int b,int c):m_a(a),m_b(b),m_c(c)
    {
    }
    int m_a;
    int m_b;
    int m_c;
};
void func()
{
    person p(10,20,30);
    cout<<p.m_a<<" "<<p.m_b<<" "<<p.m_c<<endl;
}
int main()
{
    func();
    return 0;
}*/
/*#include<bits/stdc++.h>//类对象作为类成员
using namespace std;
class phone
{
    public:
    phone(string pname)
    {
        cout<<"phone"<<endl;
        m_pname=pname;
    }
    string m_pname;
};
class person
{
    public:
    person(string name,string pname):m_name(name),m_phone(pname)
    {
        cout<<"person"<<endl;
    }
    string m_name;
    phone m_phone; 

};
int main()
{
    person p("张三","iphone");
    cout<<p.m_name<<" "<<p.m_phone.m_pname<<endl;
    return 0;
}*/
/*#include<bits/stdc++.h>//静态成员
using namespace std;
//类内声明，类外初始化
class person
{
    public:
    //所有对象都共享一份数据
    static int m_a;//静态成员变量
    private:
    static int m_b;//私有成员无法访问，也存在访问权限
};
int person::m_a=10;//类外初始化
int person::m_b=20;
//静态成员函数
//所有对象都共享一份函数
//静态成员函数只能访问静态成员变量
//静态函数也有访问权限
class phone
{
    public:
    static void func()//静态成员函数
    {
        m_b=100;
        cout<<"func"<<endl;
    }
    static int m_b;//静态成员变量,不能用非静态函数int m_b;
};
int phone::m_b=200;
void func()
{ //对象访问
   person p;
   cout<<p.m_a<<endl;
   //类名访问
   cout<<person::m_a<<endl;
}
int main()
{
    func();
    phone q;//对象访问静态成员函数
    q.func();
    phone::func();//类名访问静态成员函数
    return 0;
}*/
/*#include<bits/stdc++.h>//this指针
using namespace std;
//解决名称冲突，返回对象本身用*this
class person
{
    public:
    person(int age)
    {
       this->age=age;
    }
    person& add(person &p)//链式方法,引用不会创建新对象person add不加引用会创建新对象
    {
        this->age+=p.age;
        return *this;
    }
    int age;
};
void func()
{
    person p1(10);
    person p2(20);
    cout<<p1.age<<endl;
    p2.add(p1).add(p2);
    cout<<p2.age<<endl;
}
int main()
{
    func();
    return 0;
}*/
/*class person 
{
    public:
    int m_a;//4字节，只有非静态成员变量占空间
    static int m_b;//不属于类对象，只属于类，不算占空间
    void fun()//非静态成员函数，不属于类对象
    {
    }
    static void fun()//不属于类对象
    {  
    }
};
int person::m_b=0;
void func()
{
    person p;
    cout<<sizeof(p)<<endl;
}
int main()
{
    func();
    return 0;
}*/
/*#include<bits/stdc++.h>//const修饰成员函数
using namespace std;
//常对象只能调用常函数
class person
{
    public:
    void showperson() const//常函数const person *const this,this指针指向的值不能改
    {
        m_b=100;
        //m_a=100;this->m_a=100;不能修改m_a的值
    }
    int m_a;
    mutable int m_b;//特殊声明mutable,在常函数中可以修改
};
int main()
{
    const person p;//常对象,不能调用普通成员函数
    p.m_b=100;
    return 0;
}*/
/*#include<bits/stdc++.h>//友元
using namespace std;
//私有属性也想要特殊的函数或对象访问，访问私有成员
//关键字friend
//全局函数做友元
class bulid
{
    friend void func(bulid &p);//func函数是Build类的好朋友,可以访问私有成员
    //用法把函数复制到类里面，前面加friend
    public:
    bulid()
    {
       sname="客厅";
       bedroom="卧室"; 
    }
    public:
    string sname;
    private:
    string bedroom;
};
//全局函数做友元
void func(bulid &p)
{
    cout<<p.sname<<p.bedroom<<endl;
}
int main()
{
    bulid b;
    func(b);
    return 0;
}*/
/*#include<bits/stdc++.h>//类做友元
using namespace std;
class Build
{
    friend class good;
    public:
    Build();//构造函数还能类外写  
    public:
    string sname;
    private:
    string bedroom;
};
Build::Build()//类外写
{
    sname="客厅";
    bedroom="卧室"; 
};
class good
{
    public:
    good();
    void visit();//参观函数访问build类
    Build* build;
};
void good::visit()
{
    cout<<build->sname<<endl;
    cout<<build->bedroom<<endl;
};
good::good()
{
    build=new Build;//创建对象
};
int main()
{
    good g;
    g.visit();
    return 0;
}*/
/*#include<bits/stdc++.h>//成员函数做友元
using namespace std;
class Build;
class good
{
    public:
    good();
    void visit();
    Build* build;
};
class Build
{
    friend void good::visit();
    public:
    Build();
    string sroom;
    private:
    string bedroom;
};
Build::Build()
{
    sroom="客厅";
    bedroom="卧室";
}
good::good()
{
    build=new Build;
}
void good::visit()
{
    cout<<build->sroom<<endl;
    cout<<build->bedroom<<endl;
}
int main()
{
    good g;
    g.visit();
    return 0;
}*/
/*#include<bits/stdc++.h>//运算符重载
using namespace std;
//加号
class person
{
    public:
    //成员函数重载+号
    //person operator+(person &p)//类名+operator+(参数)
    //{
    //    person temp;
    //    temp.m_a=this->m_a+p.m_a;
    //    temp.m_b=this->m_b+p.m_b;
    //    return temp;
    //}
    int m_a;
    int m_b;
};
//全局函数重载+号
//person operator+(person &p1,person &p2)
//{
//    person temp;
//    temp.m_a=p1.m_a+p2.m_a;
//    temp.m_b=p1.m_b+p2.m_b;
//    return temp;
//}
person operator+(person &p1,int num)
{
    person temp;
    temp.m_a=p1.m_a+num;
    temp.m_b=p1.m_b+num;
    return temp;
}
int main()
{
    person p1;
    p1.m_a=10;
    p1.m_b=10;
    person p2;
    p2.m_a=10;
    p2.m_b=10;
    person p3=p1+p2;//本质p1.operator+(p2)或者operator+(p1,p2)
    cout<<p3.m_a<<" "<<p3.m_b<<endl;
    person p4=p1+100;//可以重载根据传入参数不同,传入不同的函数运算
    cout<<p4.m_a<<" "<<p4.m_b<<endl;
    return 0;
}*/
/*#include<bits/stdc++.h>//左移运算符重载
using namespace std;
//通常不用成员函数重载<<运算符
//可以用友元来访问私有成员变量
class person
{
    friend ostream &operator<<(ostream &cout,person &p);
    public:
    person()
    {
        m_a=10;
        m_b=10;
    }
    private:
    int m_a;
    int m_b;
};
//全局函数重载<<运算符
ostream &operator<<(ostream &cout,person &p)//函数返回值类型为ostream &
{
   cout<<"m_a="<<p.m_a<<endl;
   cout<<"m_b="<<p.m_b<<endl;
   return cout;
}
//void operator<<(ostream &cout,person &p)//函数返回值类型为void
//{
//    cout<<"m_a="<<p.m_a<<endl;
//    cout<<"m_b="<<p.m_b<<endl;
//}
int main()
{
    person p;
    //p.m_a=10;
    //p.m_b=10;
    cout<<p;
    return 0;
}*/
/*#include<bits/stdc++.h>//递增运算符重载
//前置返回引用后置返回值
using namespace std;
class myint
{
    friend ostream &operator<<(ostream &cout,myint a);
    public:
    myint()
    {
        m_a=0;
    }
    myint &operator++()//前置++重载
    {
        ++m_a;
        return *this;
    }
    myint operator++(int)//后置++重载
    {
        myint temp=*this;
        m_a++;
        return temp;
    }
    private:
    int m_a;
};
//重载左移运算符
ostream &operator<<(ostream &cout,myint a)//函数返回值类型为ostream &
{
   cout<<a.m_a<<endl;
   return cout;
}
int main()
{
    myint a;
    cout<<++a;
    cout<<a++;
    cout<<a;
    return 0;
}*/
/*#include<bits/stdc++.h>//赋值运算符重载
using namespace std;
class person
{
    public:
    person(int age){
        _age=new int(age);
    }
    ~person(){
        if(_age!=NULL){
            delete _age;
            _age=NULL;
        }
    }
    person &operator=(person &p)//赋值运算符重载
    {
        if(_age!=NULL){
            delete _age;
            _age=NULL;
        }
        _age=new int(*p._age);//深拷贝
        return *this;
    }
    int *_age;
    
};
int main()
{
    person p1(10);
    person p2(20);
    person p3(30);
    p1=p2=p3;
    cout<<*p1._age<<endl;
    cout<<*p2._age<<endl;
    cout<<*p3._age<<endl;
    return 0;
}*/
/*#include<bits/stdc++.h>//关系运算符重载
using namespace std;
class person
{
    int M_age;
    string M_name;
    public:
    person(string name,int age){
        M_age=age;
        M_name=name;
    }
    bool operator==(person &p){//==号重载
        if(this->M_age==p.M_age&&this->M_name==p.M_name){
            return true;
        }
        return false;
    }
    bool operator!=(person &p){//!=号重载
        if(this->M_age!=p.M_age||this->M_name!=p.M_name){
            return true;
        }
        return false;
    }
};
int main()
{
    person p1("zhangsan",18);
    person p2("zhangsan",18);
    if(p1==p2){
        cout<<"equal"<<endl;
    }
    return 0;
}*/
/*#include<bits/stdc++.h>//()的重载 仿函数重载
using namespace std;
class myprint
{
    public:
    void operator()(string test)
    {
        cout<<test<<endl;
    }
    int operator()(int num1,int num2){
        return num1+num2;
    }
};
int main()
{
    myprint myp;
    myp("hello world");
    cout<<myp(10,20)<<endl;
    cout<<myprint()(10,20)<<endl;//匿名函数对象
    return 0;
}*/
/*#include<bits/stdc++.h>//继承
using namespace std;
//继承减少代码量
class Base
{
    public:
    void head(){
        cout<<"head"<<endl;
    }
};
class Java:public Base
{
    public:
    void content(){
        cout<<"java"<<endl;
    }
};
class Python:public Base
{
    public:
    void content(){
        cout<<"Python"<<endl;
    }
};
class CPP:public Base
{
    public:
    void content(){
        cout<<"C++"<<endl;
    }
};
int main()
{
    Java j;
    Python p;
    CPP c;
    j.head();
    j.content();
    p.head();
    p.content();
    c.head();
    c.content();
    return 0;
}*/
/*#include<bits/stdc++.h>//继承方式
using namespace std;
//父类私有无论怎么都不可访问
class Base
{
    public:
    int _a;
    protected:
    int _b;
    private:
    int _c;
};
class fun1:public Base
{
    public:
    void fun()
    {
       _a=1;
       _b=2;
       //_c=3;不可访问
    }
};
class fun2:protected Base
{
    public:
    void fun()
    {
       _a=1;
       _b=2;
       //_c=3;不可访问
    }
};
class fun3:private Base
{
    public:
    void fun()
    {
       _a=1;
       _b=2;
       //_c=3;不可访问
    }
};
void test1(){
    fun1 f1;
    f1._a=1;
    //f1._b=2;保护不可访问

}
void test2(){
    fun2 f2;
    //f2._a=1;保护不可访问
    //f2._b=2;保护不可访问
}

int main()
{
    test1();
    return 0;
}*/
/*#include<bits/stdc++.h>//继承中同名静态成员处理方式
using namespace std;
class Base
{
    public:
    static int m_a;
    static void show()
    {
        cout<<"Base"<<endl;
    }
};
int Base::m_a=10;
class son:public Base
{
    public:
    static int m_a;
    static void show()
    {
        cout<<"son"<<endl;
    }
};
int  son::m_a=20;
int main()
{
   
    son s;
    //通过对象访问
    cout<<s.Base::m_a<<endl;
    cout<<s.m_a<<endl;
    //通过类名访问
    cout<<son::m_a<<endl;
    cout<<son::Base::m_a<<endl;
    son s1;
    s1.show();
    s1.Base::show();
    return 0;
}*/
/*#include<bits/stdc++.h>//多继承
using namespace std;
class Base1
{
    public:
    Base1()
    {
        _a=10;
    }
    int _a;
};
class Base2
{
    public:
    Base2()
    {
        _a=20;
    }
    int _a;
};
class son:public Base1,public Base2
{
    public:
    son()
    {
        _c=30;
    }
    int _c;
};
int main()
{
    son s1;
    cout<<s1.Base1::_a<<" "<<s1.Base2::_a<<endl;
    return 0;
}*/
/*#include<bits/stdc++.h>//菱形继承
using namespace std;
class animal
{
    public:
    int a;
};
//利用虚继承来解决菱形继承
class sheep:virtual public animal{};
class tuo:virtual public animal{};
class yangtuo:public sheep,public tuo{};
int main()
{
    yangtuo y1;
    y1.a=10;
    cout<<y1.a<<endl;
    return 0;
}*/
/*#include<bits/stdc++.h>//多态的基本概念
using namespace std;
//多态
//父类中的虚函数，子类重写
//父类指针或者引用指向子类对象
class Animal
{
    public:
    virtual void speak()
    {
        cout<<"speak"<<endl;
    }
};
class cat:public Animal
{
    public:
 void speak()
    {
        cout<<"miao"<<endl;
    }
};
class dog:public Animal
{
    public:
    void speak()
    {
        cout<<"wang"<<endl;
    }
};
void func(Animal &a)//Aniaml &a=c;
{
    a.speak();
}
void text()
{
    cat c;
    dog d;
    func(d);
    func(c);
}
int main()
{
    text();
    return 0;
}*/
/*#include<bits/stdc++.h>//纯虚函数和抽象类
using namespace std;
//virtual 返回值类型 函数名 参数列表{}=0;
//有纯虚函数称为抽象类
class Base
{
    public:
    virtual void func()=0;
    virtual ~Base() = default;
    //特点：抽象类不能创建对象，Base.b;会报错
    //抽象类子类必须重写抽象类中的纯虚函数

};
class son:public Base
{
    public:
    void func()
    {
        cout<<"son"<<endl;
    }
};
int main()
{
    Base *b=new son;
    b->func();
    delete b;
    return 0;
}*/
/*#include<bits/stdc++.h>//虚析构与纯虚析构
using namespace std;
class animal
{
    public:
    virtual void speak()=0;//纯虚函数
    virtual ~animal()=default;//纯虚析构需要有声明也需要实现default不用，=0需要
}; 
//animal::~animal()
//{
//   cout<<"animal"<<endl;
//}
class cat:public animal
{
    public:
    cat(string name){
        _name=new string(name);
    }
     void speak()
    {
        cout<<*_name<<"miao"<<endl;
    }
    ~cat()
    {
        if(_name!=NULL){
            delete _name;
            _name=NULL;
        }
    }
    string *_name;
};
void text()
{
    animal *a=new cat("Tom");//父类指针
    a->speak();
    //父类指针不会释放子类对象
    //解决办法父类析构函数为虚函数
    delete a;
}
int main()
{
    text();
    return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int main()
{
    map<int,int> m;
    int n;
    cin>>n;
    while(n--){
        int a;
        cin>>a;
        m[a]++;
    }
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;
    }
    return 0;
}















  




