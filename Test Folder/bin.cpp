#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,k;
    cin>>n>>k;

    vector<int> a;
    for(int i=0;i<n;i++)
    {
        int b;
        cin>>b;
        a.push_back(b);
    }

    while(k--)
    {
        int x;
        cin>>x;
        
        int b=0;
        int e=n-1;
        int mid;
        int flag=0;

        while(b<=e)
        {
            mid=(b+e)/2;

            if(a[mid]==x)
            {
                flag++;
                cout<<"YES\n";
                break;
            }

            else if (x<a[mid])
            e=mid-1;

            else
            b=mid+1;
        }

        if(flag==0)
        cout<<"NO\n";
    }
    return 0;
}