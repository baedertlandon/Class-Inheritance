#include <iostream>
#include <string>
using namespace std;

class Visitor
{
private:
    int visitor_id;
    string city;
public:
    void setID(int id_value)
    {
        visitor_id = id_value;
    }

    int getID()
    {
        return visitor_id;
    }

    void setCity(string city_value)
    {
        city = city_value;
    }

    string getCity()
    {
        return city;
    }
};

class PremiumVisitor : public Visitor
{
private:
    string visitor_name;
    string pass_type;
    int number_of_rides;
    int number_of_guests;
    double total_spending;
    string locker_required;
public:
    void setVisitor(string name_value, string pass_value, int rides_value, int guests_value, double spending_value, string locker_value)
    {
        string visitor_name = name_value;
        pass_type = pass_value;
        number_of_rides = rides_value;
        number_of_guests = guests_value;
        total_spending = spending_value;
        locker_required = locker_value;
    }

    string loungeAccess()
    {
        if (number_of_guests > 3)
        {
            return "Yes";
        }
        else
        {
            return "No";
        }
    }

    string foodCoupon()
    {
        if (total_spending >= 3000)
        {
            return "Eligible";
        }
        else
        {
            return "Not eligible";
        }
    }

    string visitorCategory()
    {
        if (pass_type == "Gold" || pass_type == "Platinum")
        {
            return "Premium Fast Track";
        }
        else
        {
            return "Standard Premium";
        }
    }

    void displayVisitor()
    {
        cout << "**************************************" << endl;
        cout << "   ADVENTURE PARK PREMIUM PASS" << endl;
        cout << "**************************************" << endl;
        cout << "Visitor Name: " << visitor_name << endl;
        cout << "Visitor ID: " << getID() << endl;
        cout << "City: " << getCity() << endl;
        cout << "Pass Type: " << pass_type << endl;
        cout << "Rides Selected: " << number_of_rides << endl;
        cout << "Guests Count: " << number_of_guests << endl;
        cout << "Total Spending: " << total_spending << endl;
        cout << "Locker Required: " << locker_required << endl;
        cout << "Lounge Access: " << loungeAccess() << endl;
        cout << "Food Coupon: " << foodCoupon() << endl;
        cout << "Visitor Category: " << visitorCategory() << endl;
        cout << "Reminder: Please arrive 30 minutes early" << endl;
        cout << "**************************************" << endl;
    }
};

int main()
{
    PremiumVisitor visitor;
    string name;
    int id;
    string city;
    string pass;
    int rides;
    int guests;
    double spending;
    string locker;

    cout << "Enter vistor name: ";
    getline(cin, name);

    cout << "Enter vistor ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter city: ";
    getline(cin, city);

    cout << "Enter pass type: ";
    getline(cin, pass);

    cout << "Enter number of rides selected: ";
    cin >> rides;

    cout << "Enter number of guests: ";
    cin >> guests;
    

    cout << "Enter total spending: ";
    cin >> spending;
    cin.ignore();

    cout << "Enter locker required (Yes/No): ";
    getline(cin, locker);

    visitor.setID(id);
    visitor.setCity(city);
    visitor.setVisitor(name, pass, rides, guests, spending, locker);

    visitor.displayVisitor();

    return 0;
}