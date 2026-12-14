#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    
    int cnt1=0;
    int cnt2=0;
    
    while(n--)
    {
        string s;
        cin>>s;
        for(int i=0; i<3;i++)
        {
            if(s[i]=='+')
            {
                cnt1++;
            }
            else if(s[i]=='-')
            {
                cnt2++;
            }
        }
    }
    int ans=(cnt1-cnt2)/2;
    cout<<ans<<endl;
}
