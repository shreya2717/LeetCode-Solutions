
class Cashier {
public:
    int n, discount, count;
    unordered_map<int, int> mp;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;

        // Store product ID and its price
        for (int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;

        double total = 0;

        // Calculate total bill
        for (int i = 0; i < product.size(); i++) {
            total += mp[product[i]] * amount[i];
        }

        // Apply discount to every nth customer
        if (count % n == 0) {
            total = total * (100.0 - discount) / 100.0;
        }

        return total;
    }
};
