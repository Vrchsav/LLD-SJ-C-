#include <bits/stdc++.h>
using namespace std;
#include "observable/observable.h"
#include "observer/observer.h"

int main(){
    
    Observable observable("tablet");
    Observer kumar;
    Observer nikita;

    observable.add(&kumar);
    observable.add(&nikita);

    observable.notify();

    observable.remove(&kumar);

    observable.notify();

    return 0;


}