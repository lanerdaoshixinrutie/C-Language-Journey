//leetcode task 2.

//vision1.
//care about the largest number.
//signed integer overflow.
bool isPalindrome(int x) {
    if (x<0 || (x%10==0 && x!=0)) {return false;}
    if (x>=0 && x<=9) {return true;}

    int copy1=x;
    int copy2=x;
    int num1=1;
    int record=0;

    while (x>9) {
        x/=10;
        num1=num1*10;
    }

    while (copy1>9) {
        record=copy1%10 + record*10;
        copy1/=10;
    }
    record=record*10+copy1;

    if (copy2==record) { 
        return true;
    }
    else {
        return false;
    }
}
//vision 2.
//care about odd and even number in different situation.
bool isPalindrome(int x) {
    if (x<0 || (x%10==0 && x!=0)) {return false;}
    if (x>=0 && x<=9) {return true;}

    int num1=0;
    while (x>num1) {
        num1=x%10 + num1*10;
        x/=10;
    }

    return x==num1 || x==num1/10;
}