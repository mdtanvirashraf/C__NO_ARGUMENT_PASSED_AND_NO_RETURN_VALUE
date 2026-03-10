
// NO ARGUMENT PASSED AND NO RETURN VALUE
#include <stdio.h>
void tanvir(); // কোন ভালু main()ফাংশনে দেওয়া হায় নি তাই আমার তৈরি করা ফাংশনে নাম এর আগে vaid দেওয়া হয়েছে।
int main()
{
    tanvir(); // এখান থেকে নাইমে যাইয়ে তানভির নামে ফাংশনে কাজ করবে। কাজ শেষ হয়ে গেলে আবার ফিরে আসবে এইখনে।
    printf("\nit is ok");
    return 0;
}
void tanvir() // আমার তৈরি কেরা ফাংশন নামের আগে সেমি কোলন হবে না। ma() ফাংশন এর মত । অন্য সব জাইগায় সেমি কোলন ভবে । সুদু নিজের তিরি করা ফাংশন এর ওই খানে বাদে।
{
    int a, b, result;
    printf("Enter Intiger Number : ");
    scanf("%d", &a);
    if (a == 1 || a == 0)
        ;
    {
        result = 0;
    }
    for (b = 2; b <= a / 2; ++b)
    {
        if (a % b == 0)
        {
            result = 0;
            break;
        }
    }
    if (result == 0)
    {
        printf("%d is \" NOT PRIME NUMBER \" ");
    }
    else
    {
        printf("%d is \" PRIME NUMBER \" ");
    }
}
