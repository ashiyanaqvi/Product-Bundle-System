#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

class Product
{
public:
    string name;
    double price;

    Product() {}

    Product(string n, double p)
    {
        name = n;
        price = p;
    }
};

class Bundle
{
public:
    string bundleName;
    vector<int> productIndexes;

    Bundle() {}

    Bundle(string name)
    {
        bundleName = name;
    }

    // Operator Overloading
    Bundle operator+(const Bundle& other)
    {
        Bundle merged(bundleName + " + " + other.bundleName);

        for (int index : productIndexes)
            merged.productIndexes.push_back(index);

        for (int index : other.productIndexes)
            merged.productIndexes.push_back(index);

        return merged;
    }
};

vector<Product> products;
vector<Bundle> bundles;

void addProducts()
{
    int count;

    cout << "\nHow many products do you want to add? ";
    cin >> count;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < count; i++)
    {
        string name;
        double price;

        cout << "\nProduct #" << i + 1 << endl;

        cout << "Enter Product Name: ";
        getline(cin, name);

        cout << "Enter Product Price: ";
        cin >> price;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        products.push_back(Product(name, price));
    }

    cout << "\nProducts Added Successfully!\n";
}

void viewProducts()
{
    if (products.empty())
    {
        cout << "\nNo Products Available!\n";
        return;
    }

    cout << "\n===== PRODUCTS =====\n";

    for (int i = 0; i < products.size(); i++)
    {
        cout << i + 1 << ". "
             << products[i].name
             << " - Rs." << products[i].price
             << endl;
    }
}

void createBundle()
{
    if (products.empty())
    {
        cout << "\nAdd Products First!\n";
        return;
    }

    string bundleName;

    cout << "\nEnter Bundle Name: ";
    getline(cin, bundleName);

    Bundle bundle(bundleName);

    viewProducts();

    int count;

    cout << "\nHow many products in bundle? ";
    cin >> count;

    for (int i = 0; i < count; i++)
    {
        int choice;

        cout << "Select Product Number: ";
        cin >> choice;

        if (choice >= 1 && choice <= products.size())
        {
            bundle.productIndexes.push_back(choice - 1);
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    bundles.push_back(bundle);

    cout << "\nBundle Created Successfully!\n";
}

void viewBundles()
{
    if (bundles.empty())
    {
        cout << "\nNo Bundles Available!\n";
        return;
    }

    cout << "\n===== BUNDLES =====\n";

    for (int i = 0; i < bundles.size(); i++)
    {
        cout << "\nBundle: "
             << bundles[i].bundleName
             << endl;

        double total = 0;

        for (int index : bundles[i].productIndexes)
        {
            cout << "- "
                 << products[index].name
                 << endl;

            total += products[index].price;
        }

        cout << "Total Price: Rs."
             << total
             << endl;
    }
}

void mergeBundles()
{
    if (bundles.size() < 2)
    {
        cout << "\nCreate At Least 2 Bundles First!\n";
        return;
    }

    Bundle merged = bundles[0] + bundles[1];

    bundles.push_back(merged);

    cout << "\nBundles Merged Successfully!\n";
    cout << "New Bundle: "
         << merged.bundleName
         << endl;
}

int main()
{
    int choice;

    do
    {
        cout << "\n============================";
        cout << "\n PRODUCT BUNDLE SYSTEM";
        cout << "\n============================";

        cout << "\n1. Add Products";
        cout << "\n2. View Products";
        cout << "\n3. Create Bundle";
        cout << "\n4. View Bundles";
        cout << "\n5. Merge First Two Bundles";
        cout << "\n6. Exit";

        cout << "\n\nEnter Choice: ";
        cin >> choice;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch(choice)
        {
            case 1:
                addProducts();
                break;

            case 2:
                viewProducts();
                break;

            case 3:
                createBundle();
                break;

            case 4:
                viewBundles();
                break;

            case 5:
                mergeBundles();
                break;

            case 6:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 6);

    return 0;
}