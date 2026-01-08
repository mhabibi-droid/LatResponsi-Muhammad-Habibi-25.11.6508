#include <iostream>
using namespace std;

int main() {
	int arr[10];

	//input 10 angka
	cout << "Masukkan 10 angka berbeda:\n";
	for (int i = 0; i < 10; i++) {
		cin >> arr[i];
	}

	// Proses My Five Sort
	for (int i = 0; i < 5; i++) {
		if (arr[i] > 5) {
			for (int j = 5; j < 10; j++) {
				if (arr[j] <= 5) {
					// Tukar posisi
					int temp = arr[i];
					arr[i] = arr[j];
					arr[j] = temp;
					break;
				}
			}
		}
	}
	// Output hasil 
	cout << "Hasil:";
	for (int i = 0; i < 10; i++) {
		cout << arr[i] << "";
	}
	return 0;
}

