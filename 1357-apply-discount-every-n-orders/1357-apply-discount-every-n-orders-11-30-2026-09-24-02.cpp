class Cashier {
public:
    int n,dis,count=1;
    unordered_map<int,double>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->dis=discount;
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        double tot=0,bill=0;
        for(int i=0;i<product.size();i++){
            tot+=amount[i]*mp[product[i]];
        }
        if(count%n==0){
            tot=tot*((100-dis)/100.0);
        }
        count++;
        return tot;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */