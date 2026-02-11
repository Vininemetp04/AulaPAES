#include <iostream>

using namespace std;

int main(){
    int n1, n2, res;
    char ope;

    cin >> n1;
    cin >> ope;
    cin >> n2;

    switch(ope){
        case '+':
            res = n1 + n2;
            break;
        case '-':
            res = n1 - n2;
            break;
        case '*':
            res = n1 * n2;
            break;
        case '/':
            res = n1 / n2;
            break;
        default:
            cout << "Operação invalida!!!";
            break;
    }

    cout << "O Resultado é " << res << endl;

    return 0;
}
