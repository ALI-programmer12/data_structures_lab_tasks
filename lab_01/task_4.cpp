#include <iostream>
using namespace std;

class Product
{
    string name;

    int stock;

public:
    double price;
    Product() {}
    Product(string name, double price, int stock)
    {

        this->name = name;
        this->price = price;
        this->stock = stock;
    }

    // Product(Product &other)
    // {

    //     this->name = other.name;
    //     this->price = other.price;
    //     this->stock = other.stock;
    // }
    void display()
    {
        cout << "Name: " << name
             << ", Price: " << price
             << ", Stock: " << stock << endl;
    }
};
class Bundle
{
    Product *product;
    int productCount = 0;
    int capacity;
    int discountPercentage;

public:
    Bundle(int numOfProducts, int discountPercentage)
    {
        
        this->product = new Product[numOfProducts];
        this->capacity = numOfProducts;
        this->discountPercentage = discountPercentage;
    }

    ~Bundle(){

        delete[] product;
    }

    // Bundle& operator=(Bundle &other)
    // {

    //     if (this != &other)
    //     {
    //         delete[] product;
    //         this->capacity = other.capacity;
    //         this->productCount = other.productCount;
    //         this->discountPercentage = other.discountPercentage;
    //         product = new Product[capacity];

    //         // copy all products
    //         for (int i = 0; i < productCount; i++)
    //         {
    //             product[i] = other.product[i];
    //         }
    //     }
    //     return *this;
    // }

    void add(Product &product)
    {

        this->product[productCount++] = product;
    }

    void applyDiscount()
    {

        for (int i = 0; i < productCount; i++)
        {
            product[i].price = product[i].price - product[i].price * (discountPercentage / 100);
        }
    }

    void display()
    {
        cout << discountPercentage << "% discount" << endl;
        for (int i = 0; i < productCount; i++)
        {
            product[i].display();
        }
        cout << endl;
    }
};

int main()
{

    Bundle bundle1(2, 10);
    Bundle bundle2(2, 20);

    Product p1("Laptop", 75000, 10);
    Product p2("Smartphone", 35000, 25);
    Product p3("Headphones", 3000, 50);
    Product p4("Keyboard", 1500, 40);

    bundle1.add(p1);
    bundle2.add(p3);

    bundle1 = bundle2;
    bundle1.add(p2); // changes applied to same memory locations
    bundle2.add(p4); // changes applied to same memory locations
    cout << "~~~~Behaviour of shallow copy~~~~" << endl;

    cout << "Bundle 1:" << endl;
    bundle1.display();
    cout << "Bundle 2:" << endl;
    bundle2.display();
}