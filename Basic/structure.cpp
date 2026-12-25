#include <iostream>
#include <string>


using namespace std;


struct Rectangle {
    
    int length;
    int breadth;
    char a;
 
};




int main()
{
    
    struct Rectangle r={12,4};

    cout<<sizeof(r)<<endl;
    cout<<r.length*r.breadth<<endl;
    return 0;
}





