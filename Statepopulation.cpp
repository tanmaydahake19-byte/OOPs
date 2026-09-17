#include<iostream>
#include<map>
#include<string>
using namespace std;

int main()
{
    map<string,long long>population;

    population["Maharashtra"]=120020200;
    population["Goa"]=123737737;
    population["Tamilnadu"]=38474938389;
    population["Uttarpradesh"]=3736743882;
    population["Jammu"]=1389378937;
    population["Karnataka"]=14728982782;
    population["Arunachalpradesh"]=134333300;

    string stateName;

    cout<<"Enter the name of the state:";
    getline(cin,stateName);

    map<string,long long>::iterator it=population.find(stateName);

    if(it!=population.end())
    {
        cout<<"Population of "<< stateName<<"="<<it->second<<endl;
    }
    else
    {
        cout<<"State not found in the map."<<endl;
    }

    return 0;
}
