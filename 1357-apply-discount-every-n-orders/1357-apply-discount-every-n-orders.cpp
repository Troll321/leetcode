int n, cnt = 0;
double dc = 0;
unordered_map<int, int> idtop;
class Cashier {
public:
    Cashier(int n_, int discount, vector<int>& products, vector<int>& prices) {
        n = n_;
        dc = discount;
        cnt = 0;
        for(int i=0;i<products.size();i++){
            idtop[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double sub = 0;
        for(int i=0;i<product.size();i++) {
            sub += idtop[product[i]]*amount[i];
        }
        if(++cnt == n){
            sub *= ((double)100-dc)/(double)100;
            cnt = 0;
        }
        return sub;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */