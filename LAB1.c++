#include <iostream>
#include <cmath>
using namespace std;
void amountsofBooks(int& books);
void SalespersonInput(double& sA, double& w, int& f, double& p);
void DiscountFirstDay(int& d1);
void tranform(double& SA, double& W);
void sqrtPages(double& p);
void sorted(double a[], int books, double& leastValue);
void Discount2(int& books, double& d2, double& leastValue);
double Price(double& sA, double& w, int& f, double& p, int& d1, double& d2);
int main()
{
    
    double surfaceArea = 0; 
    double weight = 0;
    double pages = 0;
    int discount1 = 0;
    int fixcost = 10; 
    double discount2 = 0;
    double price;
    double store=0;
    double totalPrice2;
    double totalPrice3;
    int books;
    double leastValue = 0;
    cout << "---------Hello this is Ken's book shop-----------" << endl;
    
    amountsofBooks(books);
    
    double a[books] = {};
    
    for(int i=0; i<books; i++)
        {
            SalespersonInput(surfaceArea, weight, fixcost, pages); // To get the information of the books that costomer required to evalute the price
            DiscountFirstDay(discount1); // To get give customer a discount according to to the day that has been in stock
            tranform(surfaceArea, weight); // Change measure in Inches to CM and G to Kg
            sqrtPages(pages); // to calculate the price of the book that according to sqrt of pages.
            price = Price(surfaceArea, weight, fixcost,pages, discount1, discount2); //To get the price of the books.
            
            cout << "Price: " << price;
            cout << endl  << endl;
            totalPrice2 = store + price;
            store = totalPrice2; //To calculate the some of all the books customer buy.
            
            a[i] = totalPrice2; // T0 calect the each price of the book
        }
        sorted(a, books, leastValue); // To sort the amout the book
        Discount2(books, discount2, leastValue); // To calculate Discount of book shop's member that purches 3 or more than.
        totalPrice3 = store - discount2; // The last price that include all Discounts.
        cout << "\nSum is: " << totalPrice3 << endl;
        cout << "\n--------------Thank you-------------";
    
   
    return 0;
}
/*********************************
 ********** Input of Salers********
 *********************************/
void amountsofBooks(int& books) 
{
    cout << "How many Books do you want to buy ";
    cin >> books;
}
void SalespersonInput(double& sA, double& w, int& f, double& p)
{   
    cout << "surfaceArea (s): "; 
    cin >> sA;
    
    cout << "weight (w): "; 
    cin >> w;
    
    cout << "pages (p): ";    
    cin >> p;
}
/*********************************
 ********** Discount 1 ***********
 *********************************/
void DiscountFirstDay(int& d1)
{
    int day;
    cout << "Day (d): "; 
    cin >> day;
    if(day <= 10) 
    {
        d1 = day * 2;
        cout << "DiscountFirstDay " << d1 << endl;
    }
    else if (day > 20)
    {
        d1 = day * 5;
        cout << "DiscountFirstDay " << d1 << endl;
    }
}
/*********************************
 convert surfaceArea from INTH to CM
 and Weight from G to KG ***********
 *********************************/
void tranform(double& SA, double& W)
{
    SA = SA*2.54;
    W = W * 0.00220462262;
}
/*********************************
 * the square root of the number *
 * of pages **********************
 *********************************/
void sqrtPages(double& p)
{
    p = sqrt(p);
}
/*********************************
 **Find the Cheapest book ********
 *********************************/
void sorted(double a[], int books, double& leastValue)
{
    bool detector;
    double hold = 0;
    do{
        detector = false;
            for (int k = 0; k < books - 1; k++) {
        
        // Swap if the current element (a[k]) is larger than the next (a[k+1])
            if (a[k] > a[k+1]) {
                hold = a[k];
                a[k] = a[k+1];
                a[k+1] = hold;
                // The detector is not needed for just a single pass
            }
        }
            
    } while(detector == true);
      
   
    leastValue = a[0]; // The cheapest book.
    
    
}
/*********************************
 ********** Discount 2 ***********
 *********************************/
void Discount2(int& books, double& d2, double& leastValue)
{
    if(books >= 3)
    {
        d2 = leastValue * 0.2;
        cout << "Discount the member that purhase 3 or more books: " << d2 << endl;
    }
  
}
/*********************************
 ***** Price of each book ********
 *********************************/
double Price(double& sA, double& w, int& f, double& p, int& d1, double& d2)
{
    double Price = sA * w* f + p - d1;
    return Price;
}