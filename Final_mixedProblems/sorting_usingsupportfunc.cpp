#include<bits/stdc++.h>
using namespace std;
struct Employee
{
    string name;
    int id;
    double salary;
    int experience;
    float rating;
    char grade;
};
vector<Employee> e;

bool comesBefore(Employee u, Employee key)
{
    if(u.salary != key.salary)
    {
        return u.salary > key.salary;
    }
    if(u.experience != key.experience)
    {
        return u.experience > key.experience;
    }
    if(u.rating != key.rating)
    {
        return u.rating > key.rating;
    }
    if(u.grade != key.grade)
    {
        return u.grade < key.grade;
    }
    if(u.id != key.id)
    {
        return u.id < key.id;
    }
    if(u.name != key.name)
    {
        return u.name < key.name;
    }
    return false;
}
void selectionsort()
{
    for(int i = 0; i<e.size()-1; i++)
    {
        int min = i;
        for(int j = i + 1; j<e.size(); j++)
        {
            if(comesBefore(e[j],e[min]))
                min = j;
        }
        swap(e[min], e[i]);
    }
}

void insertionsort()
{
    for(int i = 1; i< e.size(); i++)
    {
        Employee key = e[i];
        int j = i-1;
        while(j>=0 && comesBefore(key,e[j]))
        {
            e[j+1]= e[j];
            j--;
        }
        e[j+1] = key;
    }
}
int main()
{
    int n;
    Employee em;
    string line;
    cin>>n;
    cin.ignore();
    for(int i = 0; i<n; i++)
    {
        getline(cin,line);
        stringstream ss(line);
        getline(ss, em.name, ',');
        ss>>em.id;
        ss.ignore();
        ss>> em.salary;
        ss.ignore();
        ss>> em.experience;
        ss.ignore();
        ss>> em.rating;
        ss.ignore();
        ss>> em.grade;

        e.push_back(em);
    }
    insertionsort();
    for(int i = 0; i < e.size(); i++)
    {
        cout << e[i].name << " "
             << e[i].id << " "
             << e[i].salary << " "
             << e[i].experience << " "
             << e[i].rating << " "
             << e[i].grade << endl << endl;
    }
    selectionsort();
    for(int i = 0; i < e.size(); i++)
    {
        cout << e[i].name << " "
             << e[i].id << " "
             << e[i].salary << " "
             << e[i].experience << " "
             << e[i].rating << " "
             << e[i].grade << endl;
    }

}
