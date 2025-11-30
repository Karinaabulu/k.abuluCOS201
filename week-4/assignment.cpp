#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    string student_name;
    cout << "ENTER YOUR NAME PLEASE : ";
    getline(cin, student_name);

    bool PAU_student;
    cout << "Are you a PAU student? (1=true, 0=false): ";
    cin >> PAU_student;

    int course_option;

    cout << "S/N | Course          | Days | Registeration (N)" << endl;
    cout << "1   | Photography     | 3    | 10,000 " << endl;
    cout << "2   | Painting        | 5    | 8,000 " << endl;
    cout << "3   | Fish Farming    | 7    | 15,000 " << endl;
    cout << "4   | Baking          | 5    | 13,000 " << endl;
    cout << "5   | Public Speaking | 2    | 5,000 " << endl;
    cout << "Enter 1-5 to choose a course: " << endl;
    cin >> course_option;

    int location_option;
    cout << "S/N | Location     | Lodging/Day(N) " << endl;
    cout << "1   | Camp House A | 10,000 " << endl;
    cout << "2   | Camp House B | 2,500 " << endl;
    cout << "3   | Camp House C | 5,000 " << endl;
    cout << "4   | Camp House D | 13,000 " << endl;
    cout << "5   | Camp House E | 5,000 " << endl;
    cout << "Enter 1-5 to choose a location: " << endl;
    cin >> location_option;

    int days_for_course = 0;
    int regfee = 0;
    int lodgingPerDay = 0;

    switch(course_option){
        case 1: days_for_course = 3; regfee = 10000; break;
        case 2: days_for_course = 5; regfee = 8000; break;
        case 3: days_for_course = 7; regfee = 15000; break;
        case 4: days_for_course = 5; regfee = 13000; break;
        case 5: days_for_course = 2; regfee = 5000; break;
        default: 
             cout << "INVALID INPUT" << endl;
             return 0;
    }

    switch (location_option){
        case 1: lodgingPerDay = 10000; break;
        case 2: lodgingPerDay = 2500; break;
        case 3: lodgingPerDay = 5000; break;
        case 4: lodgingPerDay = 13000; break;
        case 5: lodgingPerDay = 5000; break;
        default:
            cout << "INVALID INPUT" << endl;
            return 0;
    }

    int lodgingCost = lodgingPerDay * days_for_course;
    int total = regfee + lodgingCost;

    float discount1 = 0;
    float discount2 = 0;

    if (PAU_student && (location_option == 2 || location_option == 3)){
        discount1 = 0.05 * total;
        cout << "You 5% discounted price is: NGN" << discount1 << endl;
    }

    if (days_for_course > 5 || regfee > 12000){
        discount2 = 0.03 * total;
        cout << "You 3% discounted price is: NGN " << discount2 << endl;
    }

    int promo = 0;
    srand(time(0));
    int random_number = rand() % 100;

    if (random_number == 7 || random_number == 77){
        promo = 500;
    }

    cout << "RANDOM_NUMBER: " << random_number << endl;

    float discounted_total = total - discount1 - discount2 - promo;

    cout << "\n----- RECEIPT -----\n";
    cout << "Name : " << student_name << " (Pau student: " << (PAU_student ? "Yes" : "No") << ")\n";

    cout << "Course Selected: " << course_option << endl;
    cout << "Days: " << days_for_course << endl;
    cout << "Registration Fee: NGN " << regfee << endl;
    cout << "Lodging: " << lodgingPerDay << " x " << days_for_course 
         << " = NGN" << lodgingCost << endl;

    cout << "Promo Applied: NGN" << promo << endl;

    cout << "TOTAL : NGN" << discounted_total << endl;

    return 0;
}
