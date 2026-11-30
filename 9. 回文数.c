//9. 回文数
bool isPalindrome(int x) {
    if(x<0||x%10==0&&x!=0)return false;
    int num=0;
    while(x>num){
        num=num*10+x%10;
        x/=10;
    }
    if(x==num||x==num/10)return true;
    else return false;
}