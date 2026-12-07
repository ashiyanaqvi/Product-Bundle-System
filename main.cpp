#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

// Product Structure
struct Product
{
    string name;
    double price;

    Product() {}

    Product(string n, double p)
    {
        name = n;
        price = p;
    }
};

// Pricing Engine Class
class PricingEngine
{
public:

    // Single Product Pricing
    double price(Product p)
    {
        return p.price;
    }

    // Quantity Discount Pricing
    double price(Product p, int quantity)
    {
        double total = p.price * quantity;

        if (quantity >= 5)
        {
            total = total - (total * 0.10);
        }

        return total;
    }

    // Bundle Pricing
    double price(double bundleTotal)
    {
        return bundleTotal - (bundleTotal * 0.15);
    }
};

// Bundle Class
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
        {
            merged.productIndexes.push_back(index);
        }

        for (int index : other.productIndexes)
        {
            merged.productIndexes.push_back(index);
        }

        return merged;
    }
};

vector<Product> products;
vector<Bundle> bundles;
PricingEngine engine;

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

    cout << "\n===== PRODUCT LIST =====\n";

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

    cout << "\n===== PRICED BUNDLE LIST =====\n";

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
                 << " (Rs."
                 << products[index].price
                 << ")" << endl;

            total += products[index].price;
        }

        cout << "Original Price: Rs."
             << total
             << endl;

        cout << "Bundle Price (15% Off): Rs."
             << engine.price(total)
             << endl;
    }
}

void showPricing()
{
    if (products.empty())
    {
        cout << "\nAdd Products First!\n";
        return;
    }

    int index;
    int quantity;

    viewProducts();

    cout << "\nSelect Product Number: ";
    cin >> index;

    if (index < 1 || index > products.size())
    {
        cout << "Invalid Product!";
        return;
    }

    cout << "Enter Quantity: ";
    cin >> quantity;

    Product p = products[index - 1];

    cout << "\nSingle Product Price: Rs."
         << engine.price(p)
         << endl;

    cout << "Quantity Discount Price: Rs."
         << engine.price(p, quantity)
         << endl;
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

    cout << "\nBundles Merged Successfully!" << endl;
    cout << "New Bundle Name: "
         << merged.bundleName
         << endl;
}

int main()
{
    int choice;

    do
    {
        cout << "\n===================================";
        cout << "\n PRODUCT BUNDLE PRICING ENGINE";
        cout << "\n===================================";

        cout << "\n1. Add Products";
        cout << "\n2. View Products";
        cout << "\n3. Create Bundle";
        cout << "\n4. View Bundles";
        cout << "\n5. Show Pricing";
        cout << "\n6. Merge First Two Bundles";
        cout << "\n7. Exit";

        cout << "\n\nEnter Choice: ";
        cin >> choice;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice)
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
            showPricing();
            break;

        case 6:
            mergeBundles();
            break;

        case 7:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 7);

    return 0;
}
