
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Product {
    int productId;
    string name;
    string manufacturer;
    float price;
    float rating;
};

// Function to display products
void displayProducts(Product p[], int n) {

    cout << "\n";
    cout << left << setw(12) << "Product ID"
         << setw(20) << "Name"
         << setw(20) << "Manufacturer"
         << setw(12) << "Price"
         << setw(10) << "Rating" << endl;

    cout << "-----------------------------------------------------------------------\n";

    for(int i = 0; i < n; i++) {
        cout << left << setw(12) << p[i].productId
             << setw(20) << p[i].name
             << setw(20) << p[i].manufacturer
             << setw(12) << p[i].price
             << setw(10) << p[i].rating << endl;
    }
}

// A) Bubble Sort - Increasing Product ID
void bubbleSortById(Product p[], int n) {

    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {

            if(p[j].productId > p[j+1].productId) {
                Product temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }
}

// B) Selection Sort - Increasing Price
void selectionSortByPrice(Product p[], int n) {

    for(int i = 0; i < n-1; i++) {
        int minIndex = i;

        for(int j = i+1; j < n; j++) {
            if(p[j].price < p[minIndex].price) {
                minIndex = j;
            }
        }

        Product temp = p[i];
        p[i] = p[minIndex];
        p[minIndex] = temp;
    }
}

// C) Insertion Sort - Decreasing Quality Rating
void insertionSortByRating(Product p[], int n) {

    for(int i = 1; i < n; i++) {
        Product key = p[i];
        int j = i-1;

        while(j >= 0 && p[j].rating < key.rating) {
            p[j+1] = p[j];
            j--;
        }

        p[j+1] = key;
    }
}

int main() {

    int n;

    cout << "Enter number of products (1-100): ";
    cin >> n;

    if(n < 1 || n > 100) {
        cout << "Invalid number of products!";
        return 0;
    }

    Product p[100];

    // Input product details
    for(int i = 0; i < n; i++) {

        cout << "\nEnter details of Product " << i+1 << ":\n";

        cout << "Product ID: ";
        cin >> p[i].productId;

        cout << "Product Name: ";
        cin >> p[i].name;

        cout << "Manufacturer: ";
        cin >> p[i].manufacturer;

        cout << "Price: ";
        cin >> p[i].price;

        cout << "Quality Rating (0 to 5): ";
        cin >> p[i].rating;
    }

    // A) Sort by Product ID
    bubbleSortById(p, n);

    cout << "\nProducts in Increasing Order of Product ID";
    displayProducts(p, n);

    // B) Sort by Price
    selectionSortByPrice(p, n);

    cout << "\nProducts in Increasing Order of Price";
    displayProducts(p, n);

    // C) Sort by Quality Rating
    insertionSortByRating(p, n);

    cout << "\nProducts in Decreasing Order of Quality Rating";
    displayProducts(p, n);

    return 0;
}
