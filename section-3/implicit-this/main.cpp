#include <iostream>
#include <string>
class Person
{
    std::string m_Name{};

public:
    Person(std::string name): m_Name{std::move(name)}{

    }

    auto GetPrintOperation(int id){
        return [=,*this](){
            std::cout<<id<<":"<<m_Name<<"\n";
        };
    }


};




auto GetOperation(const char *pName){
    Person person{pName};
    return person.GetPrintOperation(100);
}



int main()
{
    auto op = GetOperation("Umar Lone");
    op();

    return 0;
}