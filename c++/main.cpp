#include<iostream>
using namespace std;
struct hero
{
    string name;
    int age;
    string gender;
};
void print_hero(struct hero hero_array[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<"name:"<<hero_array[i].name<<"age:"<<hero_array[i].age<<"gender:"<<hero_array[i].gender<<endl;
    }
}
int main()
{
    int n=5;
struct hero hero_array[5]=
{
    {"zhangfei",23,"nan"},
    {"guanyu",25,"nan"},
    {"liubei",22,"nan"},
    {"diaochan",18,"nv"},
    {"zhaoyun",20,"nan"}
};
struct hero temp=hero_array[0];
for(int i=0;i<5;i++)
{
    for(int j=0;j<4-i;j++)
    {
        if(hero_array[j].age>hero_array[j+1].age)
        {
            temp=hero_array[j];
            hero_array[j]=hero_array[j+1];
            hero_array[j+1]=temp;
        }
    }
}
print_hero(hero_array,n);


    return 0 ;
}