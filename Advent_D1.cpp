#include <iostream> 
using namespace std;

int main()
{
    int occurrences[1000];
    for(int i = 0; i < 1000; i++)
    {
        occurrences[i] = 0;
    }
    int number;


    while(cin)
    { cin >> number;
        occurrences[number]+=1;
    }


    int max1 = 0;

    for(int i = 0; i<999; i++)
    {
    if(occurrences[i+1]>=occurrences[max1])
    max1 = i+1;
    }
    occurrences[max1] = 0;

    int max2 = 0;

    for(int i = 0; i<999; i++)
    {
    if(occurrences[i+1]>=occurrences[max2])
    max2 = i+1;
    }
    occurrences[max2] = 0;

    int max3 = 0;

    for(int i = 0; i<999; i++)
    {
    if(occurrences[i+1]>=occurrences[max3])
    max3 = i+1;
    }
    occurrences[max3] = 0;
     
    int min1 = 999;
    occurrences[999] = 1000;

    for(int i = 0; i<999; i++)
    {
    if(occurrences[i+1]<=occurrences[min1] && occurrences[i+1] != 0)
    min1 = i+1;
    }
    occurrences[min1] = 0;
    occurrences[999] = 1000;

    int min2 = 999;

    for(int i = 0; i<999; i++)
    {
    if(occurrences[i+1]<=occurrences[min2] && occurrences[i+1] != 0)
    min2 = i+1;
    }
    occurrences[min2] = 0;

    int min3 = 999;
    occurrences[999] = 1000;

    for(int i = 0; i<999; i++)
    {
    if(occurrences[i+1]<=occurrences[min3] && occurrences[i+1] != 0)
    min3 = i+1;
    }
    occurrences[min3] = 0;
    cout << max1 * max2 * max3 << endl;
    cout << min1 * min2 * min3;

    
    return 0;
}