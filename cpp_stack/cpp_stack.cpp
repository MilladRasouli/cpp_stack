#include <iostream>
#include <map>
#include <string>
#include <vector>

using namespace std::string_literals;

struct MyData {
    int age;
    std::string name;

    MyData(int age, std::string name) : age(age), name(name)
    {
        std::cout << "MyData::MyData(int, std::string)\n";
    }

    MyData(const MyData& myData) : age(myData.age), name(myData.name)
    {
        std::cout << "MyData::MyData(const MyData&)\n";
    }

    MyData(MyData&& myData) noexcept :
        age(std::move(myData.age)), name(std::move(myData.name))
    {
        std::cout << "MyData::MyData(MyData&&)\n";
    }

    bool operator<(const MyData& myData) const
    {
        return age < myData.age
            || (age == myData.age && name < myData.name);
    }
};

#define DEBUG(...) std::cout << "Exec: " #__VA_ARGS__ << ";\n"; __VA_ARGS__ 

int main()
{
    DEBUG(std::map<MyData, std::vector<std::string>> studentClasses);
    DEBUG(studentClasses.emplace(MyData{ 32, "SJ"s }, std::vector<std::string>{ "working" }));
    DEBUG(studentClasses.emplace<MyData>({ 32, "SJ"s }, std::vector<std::string>{ "working" }));
    DEBUG(studentClasses.emplace(std::piecewise_construct,
        std::forward_as_tuple(32, "SJ"s),
        std::forward_as_tuple(std::vector<std::string>{ "working"s })));
}