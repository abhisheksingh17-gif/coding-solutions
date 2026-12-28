int addDigits(int num) {
    int digits ;
    
        while(num>=10){
            long sum = 0 ;
            while(num!=0){
                digits = num%10;
                sum += digits;
                num=num/10;
            }
            num=sum;
        }
        return num;
}