#include <iostream>
#include<cmath>

using namespace std;

int main()
{
    double y []={2.1, 7.7, -4,5, 9};
    double n=5,a = 5.45, q=1;
    int i = 0;
    while(n>0){
        q*=n;
        n--;
        y[i]/=pow(i, 2)+1;
        i++;
    }
    double s = 2*a+q*sin(a);
    cout<<(4*q*s)<<endl;

    double y2[]={1.3, 1, 0.9, 0.5, 8};
    double n2=5,q2=1,sum=0;
    int j=0;
    while(n2>0){
        q2*=n2;
        n2--;
        sum+=y2[j];
        j++;
    }
    int k = q2*(sum+y2[3]);
    cout<<k<<endl;



    //доп1
    int arr[5];
    int sum2 =0;
    for(int i=0; i<5; i++){
        cin>>arr[i];
    }
    for(int i=0; i<5; i++){
        if(arr[i]%2==0){
            sum2+=arr[i];
        }
    }
    cout<<sum2<<endl;
    //доп2
    int arr2[5];
     for(int i=0; i<5; i++){
        cin>>arr2[i];
    }
    for(int i = 4; i>=0; i--){
        if(arr2[i]<0){
            cout<<i<<endl;
            break;
        }
    }
    //3
    int arr3[5];
    int startind = 0, endind=0;
     for(int i=0; i<5; i++){
        cin>>arr3[i];
    }
    int num_min=arr3[0], num_max=arr3[0];
    for(int i =0; i<5; i++){
        if(num_min>arr3[i]){
            num_min=arr3[i];
            startind = i;
        }
    }
    for(int i =0; i<5; i++){
        if(num_max<arr3[i]){
            num_max=arr3[i];
            endind=i;
        }
    }
    if(startind>endind){
        cout<<startind-endind-1<<endl;
    }
    else{
        cout<<endind-startind-1<<endl;
    }

    return 0;
}
