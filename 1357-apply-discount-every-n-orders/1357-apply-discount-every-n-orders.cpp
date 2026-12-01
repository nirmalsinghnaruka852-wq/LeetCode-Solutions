
class Cashier {
public:
    unordered_map<int, int> mp;
    int currentUser;
    int n;
    int discount;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->currentUser = 0;
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        currentUser++;

        long long total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += 1LL * mp[product[i]] * amount[i];
        }

        if (currentUser == n) {
            currentUser = 0;
            return total * (100.0 - discount) / 100.0;
        }

        return static_cast<double>(total);
    }
};
