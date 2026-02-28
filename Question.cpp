#include <iostream>
#include <string>

using namespace std;

class Location
{
    string city, area, province, street;
    int zipCode;

public:
    Location() : city("Karachi"), area("DHA"), province("Sindh"), street("Unknown"), zipCode(75500) {}
    Location(string c, string a, string p, string s, int z) : city(c), area(a), province(p), street(s), zipCode(z) {}
    void updateCity(string c) { city = c; }
    void updateZip(int z) { zipCode = z; }
    void displayAddress() const { cout << street << ", " << area << ", " << city << endl; }
    string getCity() { return city; }
};

class Engine
{
    string engineNo, fuelType;
    int horsepower;
    float capacity;
    bool isHybrid;

public:
    Engine() : engineNo("N/A"), horsepower(0), capacity(0.0), isHybrid(false), fuelType("Petrol") {}
    Engine(string en, int hp, float cap, bool hybrid, string ft) : engineNo(en), horsepower(hp), capacity(cap), isHybrid(hybrid), fuelType(ft) {}
    void start() { cout << "Engine " << engineNo << " started." << endl; }
    void stop() { cout << "Engine stopped." << endl; }
    void checkOil() { cout << "Oil level checked." << endl; }
    void service() { cout << "Engine serviced." << endl; }
};

class Vehicle
{
    static int totalVehicles;
    string brand, model;
    int year, mileage;
    double price;
    Engine engine;

public:
    Vehicle() : brand("N/A"), model("N/A"), year(2020), mileage(0), price(0.0) { totalVehicles++; }
    Vehicle(string b, string m, int y, int mil, double p, Engine e) : brand(b), model(m), year(y), mileage(mil), price(p), engine(e) { totalVehicles++; }
    void displayInfo() const { cout << year << " " << brand << " " << model << " - " << price << endl; }
    static int getTotalVehicles() { return totalVehicles; }
    void updatePrice(double p) { price = p; }
    void resetMileage(int m) { mileage = m; }
    string getBrand() { return brand; }
};
int Vehicle::totalVehicles = 0;

class Seller
{
    int id;
    string name, email, phone;
    float rating;
    double revenue;

public:
    Seller() : id(0), name("Guest"), rating(0.0), revenue(0.0) {}
    Seller(int i, string n, string e, string ph) : id(i), name(n), email(e), phone(ph), rating(5.0), revenue(0.0) {}
    void updateRating(float r) { rating = r; }
    void addSale(double amt) { revenue += amt; }
    void updatePhone(string p) { phone = p; }
    string getName() { return name; }
};

class Message
{
    string sender, content, time;
    bool isRead;
    int priority;

public:
    Message() : isRead(false), priority(1) {}
    Message(string s, string c) : sender(s), content(c), isRead(false), priority(1) {}
    void markRead() { isRead = true; }
    void editMsg(string c) { content = c; }
    void setPriority(int p) { priority = p; }
    void showMsg() { cout << sender << ": " << content << endl; }
};

class Buyer
{
    string name, email;
    string favorites[10];
    int favCount;
    double budget;
    Message inbox[5];

public:
    Buyer() : name("Guest"), favCount(0), budget(0.0) {}
    Buyer(string n, string e, double b) : name(n), email(e), favCount(0), budget(b) {}
    void saveFavorite(string car)
    {
        if (favCount < 10)
            favorites[favCount++] = car;
    }
    void setBudget(double b) { budget = b; }
    void updateEmail(string e) { email = e; }
    void viewFavorites()
    {
        for (int i = 0; i < favCount; i++)
            cout << favorites[i] << " ";
        cout << endl;
    }
};

class Admin
{
    int adminCode;
    string name, department;
    int accessLevel;
    bool onDuty;

public:
    Admin() : adminCode(111), name("Admin"), department("Ops"), accessLevel(1), onDuty(true) {}
    Admin(int c, string n) : adminCode(c), name(n), department("Safety"), accessLevel(5), onDuty(true) {}
    void approve() { cout << "Ad approved." << endl; }
    void remove() { cout << "Ad removed." << endl; }
    void toggleDuty() { onDuty = !onDuty; }
    void setLevel(int l) { accessLevel = l; }
};

class Review
{
    int maxStars;
    string reviewer, comment;
    int stars;
    bool verified;

public:
    Review() : maxStars(5), stars(0), verified(false) {}
    Review(string r, string c, int s) : maxStars(5), reviewer(r), comment(c), stars(s), verified(true) {}
    void edit(string c) { comment = c; }
    void setStars(int s) { stars = s; }
    void verify() { verified = true; }
    void display() { cout << reviewer << ": " << stars << "/5" << endl; }
};

class Listing
{
    static int totalListings;
    int listingID;
    Vehicle vehicle;
    Seller *seller;
    Location *loc;
    bool isActive;
    Review feedback[3];

public:
    Listing() : listingID(0), seller(nullptr), loc(nullptr), isActive(false) {}
    Listing(int id, Vehicle v, Seller *s, Location *l) : listingID(id), vehicle(v), seller(s), loc(l), isActive(true) { totalListings++; }
    static int getTotalListings() { return totalListings; }
    void updateCar(Vehicle v) { vehicle = v; }
    void deactivate() { isActive = false; }
    Vehicle getVehicle() { return vehicle; }
    int getID() { return listingID; }
};
int Listing::totalListings = 0;

class Marketplace
{
    Listing ads[100];
    int adCount;
    const string region;
    const string currency;
    const int maxCapacity;

public:
    Marketplace() : adCount(0), region("Pakistan"), currency("PKR"), maxCapacity(100) {}
    void addListing(Listing l)
    {
        if (adCount < maxCapacity)
            ads[adCount++] = l;
    }
    void searchByBrand(string b)
    {
        for (int i = 0; i < adCount; i++)
        {
            if (ads[i].getVehicle().getBrand() == b)
                ads[i].getVehicle().displayInfo();
        }
    }
    void checkStock(const int *ptr) { cout << "Current items: " << *ptr << endl; }
    void deleteListing(int id)
    {
        for (int i = 0; i < adCount; i++)
        {
            if (ads[i].getID() == id)
            {
                for (int j = i; j < adCount - 1; j++)
                    ads[j] = ads[j + 1];
                adCount--;
                break;
            }
        }
    }
};

int main()
{
    Location karachi("Karachi", "Gulshan", "Sindh", "University Rd", 75300);
    Engine v8("V8-99", 450, 5.0, false, "Petrol");
    Vehicle mustang("Ford", "Mustang", 2024, 0, 15000000, v8);
    Seller hassan(101, "Hassan", "hassan@email.com", "0321");
    Marketplace pakWheels;
    Listing ad1(1, mustang, &hassan, &karachi);
    pakWheels.addListing(ad1);
    int currentAds = Listing::getTotalListings();
    pakWheels.checkStock(&currentAds);
    pakWheels.searchByBrand("Ford");
    return 0;
}