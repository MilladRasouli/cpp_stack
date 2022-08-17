#include <iostream>

struct val {
    int a;
    double b;
    char c;
};

int main()
{
    /* for method 1 to 3
    val v{10,5.21,'q'};
    */
    
    /* Method 1
    auto func = [pt = v]() {
        std::cout << pt.a << " " << pt.b << " " << pt.c << "\n";
    };*/

    /* Method 2
    auto func = [pt = &v]() {
        pt->a = 50;
        std::cout << pt->a << " " << pt->b << " " << pt->c << "\n";
    };*/

    /* Method 3
    auto func = [pt = std::make_unique<val>(v)]() {
        pt->a = 50;
        std::cout << pt->a << " " << pt->b << " " << pt->c << "\n";
    };
    */


    std::unique_ptr<val> v(new val{ 14,15.23,'t' });
    
    auto func = [pt = std::move(v)]() {
        pt->a = 50;
        std::cout << pt->a << " " << pt->b << " " << pt->c << "\n";
    };
    func();
    
    /* For method 3 or later */
    v->a = 20;
    
    std::cout << v->a << " " << v->b << " " << v->c << "\n";
}