#include <iostream>
#include <memory>
#include <string>
#include <set>
int Sum(int x, int y);

// template<typename T>
// using Ptr = std::unique_ptr<T,decltype([](T*p){delete p;})>;

struct Name
{
    std::string p_Name;

public:
    Name(std::string name):p_Name{std::move(name)}{}
};

int main()
{
    Sum(3, 2);

    auto &type = typeid(Sum);
    auto isNoExcept = noexcept(Sum(0, 0));
    decltype(Sum) add;

    // decltype([](){})f;

    auto lambda_deleter = [](auto *p)
    {
        delete p;
    };
    std::unique_ptr<int, decltype(lambda_deleter)> p1{new int, lambda_deleter};

    // std::unique_ptr<int,decltype([](auto * p){delete p;})> p2{new int};

    // Ptr<int> pInt{new int};


    auto comp_name = [](const auto &n1 , const auto &n2){
        return n1.p_Name<n2.p_Name;
    };
    std::set<Name,decltype(comp_name)> names{
        Name{"Umar"},Name{"Ayann"},comp_name
    };
    return 0;
}