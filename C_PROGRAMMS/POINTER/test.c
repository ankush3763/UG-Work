#include <stdio.h>
#include <time.h>


void time_print ();

int main() {
    time_print();
    long long int a;
    for(a=0;a<100000000;a++){
    }

    printf("finidshed");
    time_print();



    return 0;
}


void time_print ()
{
  time_t rawtime;
  struct tm * timeinfo;

  time ( &rawtime );
  timeinfo = localtime ( &rawtime );
  printf ( "Current local time and date: %s", asctime (timeinfo) );
  
}











// #include<stdio.h>
// int main(){
//     long long int a;
//     for(a=0;a<100000000;a++){
//     }

//     printf("finidshed");
//     return 0;

// }