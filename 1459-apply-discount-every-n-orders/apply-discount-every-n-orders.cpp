class Cashier {
public:
    unordered_map<int, int> mp;
    int i=1, d, n;
    Cashier(int N, int discount, vector<int>& products, vector<int>& prices) {
        n = N;
        d = discount;
        for (int i=0; i<prices.size(); i++) mp[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double toPay = 0;
        for (int i=0; i<product.size(); i++) {
            toPay += 1.0 * mp[product[i]] * amount[i];
        }
        if (n == i) {
            toPay = toPay * ((100.0-d)/100);
            i = 1;
        }else i++;
        return toPay;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */