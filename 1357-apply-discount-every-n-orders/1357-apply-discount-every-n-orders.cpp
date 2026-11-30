class Cashier {
public:
    map<int,int> m;
    int x,y;
    int k=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        x=n;
        y=discount;
        for(int i=0;i<products.size();i++)
        {
            m[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double ans=0;
        k++;
        for(int i=0;i<product.size();i++){
            ans+=(m[product[i]]*amount[i]);
        }
        if(k%x==0)
        return (ans*(100-y))/100;

        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */