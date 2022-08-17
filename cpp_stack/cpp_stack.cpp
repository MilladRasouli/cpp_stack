#include <iostream>
#include <memory>

struct val {
    int a;
    double b;
    char c;
};

int main()
{
    auto v = std::make_unique<val>(std::move<val>({ 2, 1.2, 'e' }));

    std::unique_ptr<val> b(new val{3,8.1,'o'});

    std::unique_ptr<val> c{std::move(b)};

    for (auto &i : {*c,*v}) {
        std::cout << i.a << " " << i.b << " " << i.c << "\n";
    }
}