// CS110C Spring 2025
// Discussion 02 - Graded Discussion - Box
// Jeffrey Sun

// 1. Implement the generic Box class discussed in the videos/pdfs. 
// Copying and pasting from the slide is fine.

#include <iostream>
#include <stdexcept>
using namespace std;

template<class ItemType> // use template so that Box can house any type
class Box
{
    private:
        ItemType item;
    public:
        void setItem (const ItemType& i) // pass by reference because i is just a transient input
            { item = i; }
        ItemType getItem() const
            { return item; }
};

// 2. Implement the findBox function discussed in the videos/pdfs. 
// Instead of an array of Boxes containing strings, i.e. Box<string>, however, we want to search an array of Boxes containing ints, i.e. Box<int>.

Box<int> findBox(Box<int> boxes[], int size, int target)
{
    // 3. Each box contains an int representing a social security number, and thus cannot be negative. 
    // Throw another logic_error exception if the user tries to search for a negative number.
    if (target < 0)
        {
            throw logic_error("Search target cannot be a negative number.");
        }
    
    int i = 0;
    bool found = false;
    while (!found && (i < size))
        {
            if (target == boxes[i].getItem())
                {
                    found = true;
                }
            else
                {
                    i++;
                }
        }
    if (!found)
        {
            throw logic_error("Search target not found in any box!");
        }
    return boxes[i];
}

// 4. Write a main() function to set up a small array of Box<int> elements, and use your findBox function inside of a try-catch block. 
// Test out your catch block by entering invalid inputs, i.e. negative numbers and numbers that aren't in your Box array.

int main()
{
    Box<int> list[10];
    Box<int> searchBox;
    list[0].setItem(987654321);
    list[1].setItem(123456789);

    try
    {
        searchBox = findBox(list, 2, 123456789); // search with valid number
        cout << searchBox.getItem() << endl;
    }
    catch(logic_error logError)
    {
        cout << logError.what() << endl;
    }

    try
    {
        searchBox = findBox(list, 2, 0); // search with valid number that is not in list
    }
    catch(logic_error logError)
    {
        cout << logError.what() << endl;
    }

    try
    {
        searchBox = findBox(list, 2, -1); // search with invalid negative number
    }
    catch(logic_error logError)
    {
        cout << logError.what() << endl;
    }
    return 0;
}

/* Sample Output

[jsun97@hills ~]$ ./a.out
123456789
Search target not found in any box!
Search target cannot be a negative number.
[jsun97@hills ~]$

*/