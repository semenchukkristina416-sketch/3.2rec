#include <iostream>

using namespace std;

typedef int Info;


struct Elem {
    Elem* link;
    Info info;
};


int CountWithValueRecursive(Elem* L, Info target) {
    if (L == NULL) {
        return 0; 
    }

    
    int count = (L->info == target) ? 1 : 0;
    return count + CountWithValueRecursive(L->link, target);
}

void PrintRecursive(Elem* L) {
    if (L == NULL) {
        cout << endl;
        return;
    }
    cout << L->info << " ";
    PrintRecursive(L->link);
}


void ClearRecursive(Elem*& first) {
    if (first == NULL) return;

    Elem* tmp = first->link;
    delete first;
    first = tmp;
    ClearRecursive(first);
}


void enqueue(Elem*& first, Elem*& last, Info value) {
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->link = NULL;
    if (last != NULL)
        last->link = tmp;
    last = tmp;
    if (first == NULL)
        first = tmp;
}

int main() {
    Elem* first = NULL;
    Elem* last = NULL;

    int n;
    cout << "Vvedit kilkist elementiv: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        Info val;
        cout << "Vvedit znachennya " << i + 1 << ": ";
        cin >> val;
        enqueue(first, last, val);
    }

    cout << "Spysok: ";
    PrintRecursive(first);

    Info target;
    cout << "Vvedit target dlya poshuku: ";
    cin >> target;

    
    int result = CountWithValueRecursive(first, target);
    cout << "Rezultat (rekursyvno): " << result << endl;

    ClearRecursive(first);
    return 0;
}