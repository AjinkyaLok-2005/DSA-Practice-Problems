
#include <bits/stdc++.h>
using namespace std;

class Cashier {
public:
    int n;
    int discount;
    unordered_map<int, int> mp;
    int customer_number = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for(int i = 0; i < products.size(); i++)
        {
            int id = products[i];
            int price = prices[i];

            mp[id] = price;
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        customer_number++;

        double bill = 0;

        for(int i = 0; i < product.size(); i++)
        {
            int id = product[i];
            int count = amount[i];

            bill += mp[id] * count;
        }

        if(customer_number == n)
        {
            customer_number = 0;
            bill = bill * ((100 - discount) / 100.0);
        }

        return bill;
    }
};

int main() {
    int n = 3;
    int discount = 50;

    vector<int> products = {1, 2, 3, 4, 5, 6, 7};
    vector<int> prices = {100, 200, 300, 400, 300, 200, 100};

    Cashier* obj = new Cashier(n, discount, products, prices);

    vector<int> product1 = {1, 2};
    vector<int> amount1 = {1, 2};

    vector<int> product2 = {3, 7};
    vector<int> amount2 = {10, 10};

    vector<int> product3 = {2, 3, 4};
    vector<int> amount3 = {1, 1, 1};

    vector<int> product4 = {5, 6};
    vector<int> amount4 = {10, 10};

    cout << fixed << setprecision(2);

    cout << obj->getBill(product1, amount1) << endl;
    cout << obj->getBill(product2, amount2) << endl;
    cout << obj->getBill(product3, amount3) << endl;
    cout << obj->getBill(product4, amount4) << endl;

    delete obj;

    return 0;
}
