//洛谷P1996链表
/*动态链表解法
#include<bits/stdc++.h>
using namespace std;
struct node{//节点结构包含节点的id和指向下一个节点的指针
    int id;
    node *next;
};
int main()
{
    int n,m;
    cin>>n>>m;
    node *head=new node;//头指针
    node *p,*now,*p;
    head->id=1;//初始化第一个
    head->next=NULL;//头指针的next为NULL
    now=head;//now指向头指针
    for(int i=2;i<=n;i++){
        p=new node;
        p->id=i;
        p->next=NULL;
        now->next=p;//当前的尾部指向下一个的头部
        now=p;//当前节点移动到新加的节点上，方便下次添加新节点
    }
    now->next=head;//首尾相连
    now=head;
    p=head;
    while((n--)>1){
        for(int i=1;i<m;i++){
            p=now;//p指针记录当前节点
            now=now->next;//now指针移动到下一个节点
            //例如123,m=3,循环结束p记录为2节点，now记录为3节点
        }
        cout<<now->id<<" ";//输出当前节点
        p->next=now->next;//p指针指向当前节点的下一个节点
        delete now;//删除当前节点
        now=p->next;//now指针移动到下一个节点
    }
    cout<<now->id<<endl;
    delete now;
    return 0;
}*/
/*单向静态链表
#include<bits/stdc++.h>
using namespace std;
struct node{
    int id,nextid;
}nodes[100];
int main()
{
    int n,m;
    cin>>n>>m;
    nodes[0].nextid=1;
    for(int i=1;i<=n;i++){
        nodes[i].id=i;
        nodes[i].nextid=i+1;
    }
    nodes[n].nextid=1;
    int now=1;
    int p=1;
    while((n--)>1){
        for(int i=1;i<m;i++){
            p=now;
            now=nodes[now].nextid;
        }
        cout<<nodes[now].id<<" ";
        nodes[p].nextid=nodes[now].nextid;
        now=nodes[p].nextid;
    }
    cout<<nodes[now].id<<endl;
    return 0;
}*/
/*双向静态链表
#include<bits/stdc++.h>
using namespace std;
const int N=105;
struct node 
{
    int id;
    int preid,nextid;
}nodes[N];
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        nodes[i].id=i;
        nodes[i].preid=i-1;
        nodes[i].nextid=i+1;
    }
    nodes[n].nextid=1;
    nodes[1].preid=n;
    int now=1;
    while((n--)>1){
        for(int i=1;i<m;i++){
            now=nodes[now].nextid;
        }
        cout<<nodes[now].id<<" ";
        int pre=nodes[now].preid;
        int next=nodes[now].nextid;
        nodes[pre].nextid=next;
        nodes[next].preid=pre;
        now=next;
    }
    cout<<nodes[now].id<<endl;
}*/

