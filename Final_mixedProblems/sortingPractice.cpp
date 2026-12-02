#include<bits/stdc++.h>
using namespace std;

struct Student
{
    string name;
    int id;
    float cgpa;
    int age;
    char grade;
};

vector<Student> s;

void selectionSort()
{
    for(int i = 0; i < s.size() - 1; i++)
    {
        int min = i;

        for(int j = i + 1; j < s.size(); j++)
        {
            if(s[j].cgpa > s[min].cgpa)
            {
                min = j;
            }
            else if(s[j].cgpa == s[min].cgpa)
            {
                if(s[j].age < s[min].age)
                {
                    min = j;
                }
                else if(s[j].age == s[min].age)
                {
                    if(s[j].grade < s[min].grade)
                    {
                        min = j;
                    }
                    else if(s[j].grade == s[min].grade)
                    {
                        if(s[j].id < s[min].id)
                        {
                            min = j;
                        }
                    }
                }
            }
        }

        swap(s[i], s[min]);
    }
}

void insertionSort()
{
    for(int i = 1; i < s.size(); i++)
    {
        Student key = s[i];
        int j = i - 1;

        while(j >= 0)
        {
            if(s[j].cgpa < key.cgpa)
            {
                s[j + 1] = s[j];
                j--;
            }
            else if(s[j].cgpa == key.cgpa)
            {
                if(s[j].age > key.age)
                {
                    s[j + 1] = s[j];
                    j--;
                }
                else if(s[j].age == key.age)
                {
                    if(s[j].grade > key.grade)
                    {
                        s[j + 1] = s[j];
                        j--;
                    }
                    else if(s[j].grade == key.grade)
                    {
                        if(s[j].id > key.id)
                        {
                            s[j + 1] = s[j];
                            j--;
                        }
                        else
                        {
                            break;
                        }
                    }
                    else
                    {
                        break;
                    }
                }
                else
                {
                    break;
                }
            }
            else
            {
                break;
            }
        }

        s[j + 1] = key;
    }
}

int main()
{
    int n;
    string line;

    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++)
    {
        Student st;

        getline(cin, line);

        stringstream ss(line);

        getline(ss, st.name, ',');

        ss >> st.id;
        ss.ignore();

        ss >> st.cgpa;
        ss.ignore();

        ss >> st.age;
        ss.ignore();

        ss >> st.grade;

        s.push_back(st);
    }

    selectionSort();

    for(int i = 0; i < s.size(); i++)
    {
        cout << s[i].name << " "
             << s[i].id << " "
             << s[i].cgpa << " "
             << s[i].age << " "
             << s[i].grade << endl;
    }

    return 0;
}
