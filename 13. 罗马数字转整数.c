//13. 罗马数字转整数
#include"string.h"
int gc(char c){
    switch(c){
        case'I':return 1;
        case'V':return 5;
        case'X':return 10;
        case'L':return 50;
        case'C':return 100;
        case'D':return 500;
        case'M':return 1000;
        default:return 0;
    }
}
int romanToInt(char* s) {
    int sum=0;
    int len=strlen(s);
    for(int i=0;i<len;i++){
       int t=gc(s[i]);
        if(i+1<len&&t<gc(s[i+1])){
            sum-=t;
        }
        else{
            sum+=t;
        }
    }
    return sum;
}