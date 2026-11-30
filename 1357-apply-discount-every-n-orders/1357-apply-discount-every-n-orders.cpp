class Cashier {
public:
    int n;
    int discount;
    int count;
    unordered_map<int, int> price;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->count = 0;
        for (int i = 0; i < (int)products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;

        long long total = 0;
        for (int i = 0; i < (int)product.size(); i++) {
            total += (long long)price[product[i]] * amount[i];
        }

        if (count % n == 0) {
            return total * (100.0 - discount) / 100.0;
        }
        return (double)total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product, amount);
 */