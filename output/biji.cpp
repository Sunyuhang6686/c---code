#include<bits/stdc++.h>
#include<set>
using namespace std;
int main()
{
    //int a,b;
    //cin>>a>>b;
    //cout<<__gcd(a,b);最大公约数
    /*while(b){
        int t=a%b;
        a=b;
        b=t;
    }
    cout<<a;辗转相除法*/
    /*
    round(x)四舍五入，头文件<cmath>
    ceil(x)向上取整
    floor(x)向下取整*/
    /*bool hasLetter = false;
for (char c : s) {//判断字符串中是否有字母，范围for (char 变量1:字符串)
    if (isalpha(c)) {检查字符是否是字母，是返回真isdigit(c)检查是否为数字，是返回真
        hasLetter = true;
        break;
    }*/
}
//s.find(str1)!=string::npos||s.find(str2)!=string::npos
//#include<iomanip> fixed << setprecision(x)正确输出小数，并保留x位小数
//reverse(s.begin(),s.end());//翻转字符串
//str.erase(str.length()-1,1);//删除字符串最后一个字符(位置,删除字符数)
//str.push_back(' ');//在字符串最后加一个字符
//set<int>s(t.begin(),t.end());//set集合重新排序清除相同
//insert(x);插入元素 x
//sort(t.begin(),t.end());//排序只能用于容器，不能用于数组 vector<int>t;//vector容器
//getline(cin,str);//读取字符串空格
/*string s;创建字符串
int h,n;分别用来放小时和分钟
char c;用来放:
stringstream ss(s)从字符串s中提取数据大部分用来提取时间
ss>>h>>c>>n;头文件<sstream>
*/

/*#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    vector<int>t;
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        for(int j=0;j<a;j++){
            int b;
            cin>>b;
            t.push_back(b);
        }
    }
    set<int>q(t.begin(),t.end());
    int y;
    vector<int>x;
    cin>>y;
    for(int i=0;i<y;i++){
        int mm;
        cin>>mm;
        x.push_back(mm);
    }
    unordered_set<int>s;
    vector<int>v;
    for(const auto &i:x){
        if(s.find(i)==s.end()){
            s.insert(i);
            v.push_back(i);
        }
    }
    vector<int>ans;
    bool flag=true;
    vector<int>_x;
    for(const auto &i:v){
        if(q.find(i)==q.end()){
            ans.push_back(i);
            flag=false;
        }
    }
    if(flag){
        cout<<"No one is handsome";
    }else{
        for (size_t i = 0; i < ans.size(); ++i) {
            printf("%05d",ans[i]);
            if (i != ans.size() - 1) {
                cout << " ";
            }
        }
    }
    return 0;
}*/
/*矩阵运算vector的调整resize函数#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>> x;
    vector<vector<int>> y;
    int a,b,c,d;
    cin>>a>>b;
    x.resize(a,vector<int>(b));
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            int m;
            cin>>m;
            x[i][j]=m;
        }
    }
    cin>>c>>d;
    if(b!=c){
        cout<<"Error: "<<b<<" != "<<c<<endl;
        return 0;
    }
    y.resize(c,vector<int>(d));
    for(int i=0;i<c;i++){
        for(int j=0;j<d;j++){
            int n;
            cin>>n;
            y[i][j]=n;
        }
    }
    cout<<a<<" "<<d<<endl;
    for(int i=0;i<a;i++){
        for(int j=0;j<d;j++){
            int sum=0;
            for(int k=0;k<b;k++){
                sum+=x[i][k]*y[k][j];
            }
            cout<<sum;
            if(j!=d-1){
                cout<<" ";
            }else{
                cout<<endl;
            }
        }
    }
    return 0;
}*/
//min标准函数用法:min(a,b),比较a,b返回较小的
/*queue<int>q;队列容器
q.push(x);入队
q.pop();出队
q.front();返回队首元素
q.empty();判断队列是否为空
q.back();返回队尾元素
q.size();返回队列长度*/
//to_string(x);将数字x转换成字符串
/*高精度
#include<bits/stdc++.h>
using namespace std;
vector<int> add(const vector<int>&a,const vector<int>&b)//加法
{
    vector<int> c;
    int t=0;
    for(int i=0;i<a.size()||i<b.size();i++){
        if(i<a.size()){
            t+=a[i];
        }
        if(i<b.size()){
            t+=b[i];
        }
        int m=t%10;
        c.push_back(m);
        t/=10;
    }
    if(t>0){
        c.push_back(t);
    }
    return c;
}
vector<int> cheng(const vector<int>&a,int b)
{
    vector<int> c;
    int t=0;
    for(int i=0;i<a.size()||t;i++){
        if(i<a.size()){
            t+=a[i]*b;
        }
        c.push_back(t%10);
        t/=10;
    }
    return c;
}
vector<int>jiecheng(int n)
{
    vector<int> f={1};
    for(int i=2;i<=n;i++){
        f=cheng(f,i);
    }
    return f;
}
vector<int> jiechengsum(int n)
{
    vector<int> sum={0};
    for(int i=1;i<=n;i++){
        vector<int> f=jiecheng(i);
        sum=add(sum,f);
    }
    return sum;
}
int main()
{
    int n;
    cin>>n;
    vector<int> sum=jiechengsum(n);
    for(int i=sum.size()-1;i>=0;i--){
        cout<<sum[i];
    }
    return 0;
}*/
//map关联式容器
//特点：自动排序，查找速度比vector快(时间复杂度：O(logn))，动态大小，
/*map<int,int>m;
map<string,int>m;
m.insert(pair<int,int>(1,2));*/
