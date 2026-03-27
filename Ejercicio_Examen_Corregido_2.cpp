/*

#include <iostream>

using namespace std;

int main(){

int n;
cin>> n;
for (int i = 1; i <= n; i++){
    cout<< i << "----->" i * i << endl;

}

return 0;

}


Lo que esta mal en el codigo esque me olvide de poner (<<) entre el "----->" y el i * i osea quedaria asi cout<< i << "----->" << i * i << endl;





*/

#include <iostream>

using namespace std;

int main(){

int n;
cin>> n;
for (int i = 1; i <= n; i++){
    cout<< i << "----->" << i * i << endl;

}

return 0;

}