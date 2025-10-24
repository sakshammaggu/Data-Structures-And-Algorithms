#include<iostream>
using namespace std;
struct petrolPump
{
    int petrol;
    int distance;
};
int circular_tour(petrolPump a[], int n)
{
    // variable that will store the deficiency of petrol that will be there on a route
    int deficiency=0;

    // variable that will store location where we will start
    int start=0;

    // variable that will store the balance petrol we have after covering one petrol pump
    int balance=0;

    // iterating till last element of array
    for (int i=0; i<n; i++)
    {
        // firstly calculating balance
        balance+=a[i].petrol-a[i].distance;

        // if balance comes out to be -ve
        if (balance<0)
        {
            // updating deficiency
            deficiency+=balance;

            // updating start
            start=i+1;

            // updating balance
            balance=0;
        }
    }

    // covering rest of the area where balance was last -ve
    if (balance+deficiency>=0)
    {
        return start;
    }

    return -1;
}
int main()
{
    petrolPump p[4];

    // Assigning values to the petrol array
    p[0].petrol = 4;
    p[1].petrol = 6;
    p[2].petrol = 7;
    p[3].petrol = 4;

    // Assigning values to the distance array
    p[0].distance = 6;
    p[1].distance = 5;
    p[2].distance = 3;
    p[3].distance = 5;

    int ans=circular_tour(p, 4);

    cout<<"Index: "<<ans<<endl;
}
// time complexity: o(n)
// space complexity: o(1)