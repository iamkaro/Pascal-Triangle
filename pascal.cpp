/*! 
 * I am Karo  😊👍 
 * 
 * Contact me:  
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Pascal's Triangle 
 * https://github.com/iamkaro/Pascal-Triangle.git
 * Copyright © 2013 developed. 
 */

#include<iostream>

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

using namespace std;



int main()
{
    clrscr();
    cout<<"\n                            Karo Computer                           ";
    cout<<"\n ___________________________________________________________________";
    cout<<"\n\n\n\t Enter a number { n } >>  "; 

    long int n,a,b,c,d,e,m;

    cin>>n;
    m = n;
    if (n > 12) 
        m = 12; 

    clrscr();
    cout<<"\n                            Karo Computer                           "; 
    cout<<"\n ___________________________________________________________________\n";  
    cout<<"\n Pascal Triangle >> \n"; 

    if ( m > 7 ) 
    {
        for (a = 0; a <= m; a++)
        {
            cout<<"\n n = "<<a;
            if( a < 10 ) 
                cout<<" "; 
            cout<<" >> ";
            for (e=16-a; e>0; e--)  
                cout<<"  ";   
            
            for (b = 0; b <= a; b++) 
            {
                c = 1; d = 1;
                if ( b > (a-b) ) 
                { 
                    for (e = b+1;  e <= a;      e++)  c = c*e; 
                    for (e = 1;    e <= (a-b);  e++)  d = d*e;    
                }
                else
                {
                    for (e = (a-b)+1;  e <= a;  e++)  c = c*e;
                    for (e = 1;        e <= b;  e++)  d = d*e;                     
                }
                c = c / d; 
                cout<<c;
                if( b != a )
                {
                    cout<<"";
                    if (c < 10)   cout<<" ";
                    if (c < 100)  cout<<" "; 
                    if (c < 1000) cout<<" "; 
                } 
            }
        }
    }
    else
    {
        cout<<"\n";
        for (a=0; a<=m; a++) 
        {
            cout<<"\n n = "<<a<<" >>  "; 
            for (e=7-a; e>0; e--)      
                cout<<"    ";  
            
            for (b=0; b<=a; b++) 
            {
                c=1; d=1; 
                if (b>(a-b))
                {
                    for (e=b+1;  e<=a;      e++)  c=c*e; 
                    for (e=1;    e<=(a-b);  e++)  d=d*e;
                }
                else 
                {
                    for (e=(a-b)+1;  e<=a;  e++)  c=c*e;   
                    for (e=1;        e<=b;  e++)  d=d*e;
                }
                c = c/d;   
                cout<<c;
                if(b!=a)
                {
                    cout<<"     ";
                    if (c < 10)  cout<<" "; 
                    if (c < 100) cout<<" "; 
                } 
            }
            cout<<"\n"; 
        }
    }

    if (n>12)
        cout<<"\n \n \n \t \t  For ( n > 12 ) >>   ( n! ) is too long    ! ! !";  
    
    cout<<"\n\n\n";  
    getch();
    return 0;
}

