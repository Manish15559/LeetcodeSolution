class Cashier {
public:
    int customerNumber;
    int n;
    int discount;
    unordered_map<int, int> price;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        customerNumber = 0;
        this->discount = discount;
        this->n = n;
        int m = products.size();
        for (int idx = 0; idx < m; idx++)
            price[products[idx]] = prices[idx];
    }

    double getBill(vector<int> product, vector<int> amount) {
        double subTotal = 0.0;
        int m = product.size();
        customerNumber++;
        for (int idx = 0; idx < m; idx++) {
            subTotal += price[product[idx]] * amount[idx];
        }
        if (customerNumber > 0 && customerNumber % n == 0) {
            subTotal = (subTotal * (100 - discount)) / 100;
        }
        return subTotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */