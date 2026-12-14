//求x的n次方
//时间复杂度为O(n)
int faction1(int x,int n){
    int result=1;
    for(int i=0;i<n;i++){
        result=result*n;
    }
    return result;
}

//时间复杂度为O(logn)
//每次递归问题规模n都会直接除以2,所以1乘2乘到n一定会经过log2n次，简化乘logn
//思想就是把x的n次方换成当n为偶数时，结果是两个t相乘；n为奇数时，结果是t*t*x
int faction2(int x,int n){
    int result=1;
    if(n==0) return result;
    if(n==1) return x;
    int t=faction2(x,n/2);
    if(n%2==1){
        return t*t*x;
    }
    return t*t;
}