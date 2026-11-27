// 1352

class ProductOfNumbers {
public:
    vector<int> prods;
    int p;
    ProductOfNumbers() {
        p=1;
    }
    
    void add(int num) {
        int n=prods.size();
        if (num==0) {
            prods.clear();
            p=1;
            return;
        }
        p*=num;
        prods.push_back(p);
    }
    
    int getProduct(int k) {
        int n=prods.size();
        if (k>n) return 0;
        if (n-k-1<0) return prods[n-1];
        return prods[n-1]/prods[n-k-1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */