#include <iostream>
#include <ALU.h>
using namespace std ;

int main ()
{
    ALU alu1 ;

    uint8_t AddResult = alu1.AddIntegars ( 2 , 5 ) ;

    cout << static_cast <int> ( AddResult ) << endl ;
    cout << alu1.AddFloat ( 2.2 , 0.6 ) ;

//

    return 0  ;
}

