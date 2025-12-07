#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter number of print orders: ";
    cin >> N;

    int photos;
    double pricePerPhoto = 30;
    double bill, totalRevenue = 0;

    for (int i = 1; i <= N; i++) {
        cout << "Enter number of photos in order " << i << ": ";
        cin >> photos;

        bill = photos * pricePerPhoto;

        if (photos > 75) {
            bill = bill - (bill * 0.15); // 15% discount
        }

        cout << "Bill for order " << i << ": " << bill << endl;

        totalRevenue += bill;
    }

    cout << "\nTotal revenue earned = " << totalRevenue << endl;

    return 0;
}
