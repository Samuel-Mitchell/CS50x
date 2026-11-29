#include <stdio.h>
#include <cs50.h>

bool validity(long credit_card_number);
int count_digits(long n);

int main(void) 
{
    long credit_card_number;
    do {
        credit_card_number = get_long("What is the credit card number?\n");
    } while (999999999999 > credit_card_number || 9999999999999999 < credit_card_number);

    // Small thing to note don't want to be calling count digits multiple times if we just know it?? long credit_card_number = get_long("What is the credit card number?\n");
    // Also, it will break if we get LONG_MAX, so account for that.
    
    
    bool validity = credit_card_validity(credit_card_number);

    if(validity) 
    {
        printf("%i is a valid credit card number!", credit_card_number);
    } else {
        printf("%i is not a valid credit card number!", credit_card_number);
    }

    // Also need to give what type of card it is given the prefix numbers
}

bool validity(long credit_card_number) 
{
    bool valid = false;
    for(int digit = 1; digit <= count_digits; digit += 2)
    {
        
    }
    return valid;
}

int count_digits(long n)
{
    if (n == 0)
    {
        return 1;
    }

    int digits = 0;
    if (n < 0)
    {
        n = -n;
    }

    while (n > 0)
    {
        n /= 10;
        digits++;
    }

    return digits;
}