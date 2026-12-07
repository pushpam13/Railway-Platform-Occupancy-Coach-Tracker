
#include <iostream>
using namespace std;

class Coach
{
    int coachNumber;
    int passengers;
    int capacity;

public:
    Coach()
    {
        coachNumber = 0;
        passengers = 0;
        capacity = 100;
    }

    void setCoach(int n, int p)
    {
        if (p < 0 || p > capacity)
        {
            throw "Invalid passenger count! Maximum capacity is 100.";
        }

        coachNumber = n;
        passengers = p;
    }

    int getPassengers()
    {
        return passengers;
    }

    void display()
    {
        int percentage = (passengers * 100) / capacity;

        cout << "    Coach " << coachNumber
             << " : " << passengers << "/" << capacity
             << " passengers (" << percentage << "%)";

        if (percentage < 70)
            cout << " - Normal";
        else if (percentage <= 90)
            cout << " - Filling";
        else
            cout << " - Almost Full";

        cout << endl;
    }
};

class Platform
{
    int platformNumber;
    int trainNumber;
    int coachCount;
    Coach coaches[5];

public:
	
	
	int getTrainNumber()
{
    return trainNumber;
}
    Platform()
    {
        platformNumber = 0;
        trainNumber = 0;
        coachCount = 0;
    }

    void setPlatform(int n)
    {
        platformNumber = n;
    }

    int isFree()
    {
        return trainNumber == 0;
    }

    void allocateTrain(int t, int count, Coach c[])
    {
        if (!isFree())
            throw "Platform is already occupied!";

        if (t <= 0)
            throw "Invalid train number!";

        if (count <= 0 || count > 5)
            throw "Invalid coach count!";

        trainNumber = t;
        coachCount = count;

        for (int i = 0; i < count; i++)
        {
            coaches[i] = c[i];
        }
    }

    void departTrain()
    {
        if (isFree())
            throw "No train is present on this platform!";

        trainNumber = 0;
        coachCount = 0;
    }

    int getTotalPassengers()
    {
        int total = 0;

        for (int i = 0; i < coachCount; i++)
        {
            total += coaches[i].getPassengers();
        }

        return total;
    }

    void displayStatus()
    {
        cout << "\n-----------------------------------\n";
        cout << "Platform Number: " << platformNumber << endl;

        if (isFree())
        {
            cout << "Status: FREE" << endl;
        }
        else
        {
            cout << "Status: OCCUPIED" << endl;
            cout << "Train Number: " << trainNumber << endl;
            cout << "Total Coaches: " << coachCount << endl;

            for (int i = 0; i < coachCount; i++)
            {
                coaches[i].display();
            }

            cout << "Total Passengers: "
                 << getTotalPassengers() << endl;
        }
    }
};

class Station
{
    Platform platforms[3];
    static int totalTrainsHandled;

public:
    Station()
    {
        for (int i = 0; i < 3; i++)
        {
            platforms[i].setPlatform(i + 1);
        }
    }

    void trainArrival()
    {
        int p, trainNumber, count;
        Coach c[5];

        cout << "\nEnter Platform Number (1-3): ";
        cin >> p;

        if (p < 1 || p > 3)
            throw "Invalid platform number!";

        if (!platforms[p - 1].isFree())
            throw "Selected platform is already occupied!";

        cout << "Enter Train Number: ";
        cin >> trainNumber;

        if (trainNumber <= 0)
            throw "Invalid train number!";

        cout << "Enter Number of Coaches (1-5): ";
        cin >> count;

        if (count < 1 || count > 5)
            throw "Invalid coach count!";

        for (int i = 0; i < count; i++)
        {
            int passengers;

            cout << "Enter passengers in Coach "
                 << i + 1 << " (0-100): ";

            cin >> passengers;

            c[i].setCoach(i + 1, passengers);
        }

        platforms[p - 1].allocateTrain(trainNumber, count, c);

        totalTrainsHandled++;

        cout << "\nTrain " << trainNumber
             << " successfully allocated to Platform "
             << p << "!" << endl;
    }

    
void trainDeparture()
{
    int p;

    cout << "\n========== TRAIN DEPARTURE ==========\n";
    cout << "\nCurrently Occupied Platforms:\n";

    int found = 0;

    for (int i = 0; i < 3; i++)
    {
        if (!platforms[i].isFree())
        {
            cout << "Platform " << i + 1
                 << " - Train Number: "
                 << platforms[i].getTrainNumber() << endl;

            found = 1;
        }
    }

    if (found == 0)
    {
        cout << "\nNo trains are currently available for departure!\n";
        return;
    }

    cout << "\nSelect Platform Number for Departure (1-3): ";
    cin >> p;

    if (p < 1 || p > 3)
        throw "Invalid platform number!";

    if (platforms[p - 1].isFree())
        throw "No train is present on the selected platform!";

    int train = platforms[p - 1].getTrainNumber();

    platforms[p - 1].departTrain();

    cout << "\nTrain " << train
         << " successfully departed from Platform "
         << p << "!\n";
}

    void displayBoard()
    {
        int freePlatforms = 0;
        int occupiedPlatforms = 0;
        int totalPassengers = 0;

        cout << "\n========================================\n";
        cout << "       RAILWAY PLATFORM BOARD\n";
        cout << "========================================\n";

        for (int i = 0; i < 3; i++)
        {
            platforms[i].displayStatus();

            if (platforms[i].isFree())
                freePlatforms++;
            else
                occupiedPlatforms++;

            totalPassengers += platforms[i].getTotalPassengers();
        }

        cout << "\n========== STATION SUMMARY ==========\n";
        cout << "Total Platforms: 3";
        cout << "\nOccupied Platforms: " << occupiedPlatforms;
        cout << "\nFree Platforms: " << freePlatforms;
        cout << "\nCurrent Passengers: " << totalPassengers;
        cout << "\nTotal Trains Handled: " << totalTrainsHandled;
        cout << "\n=====================================\n";
    }
};

int Station::totalTrainsHandled = 0;


int main()
{
    Station s;
    int choice;

    cout << "\n========================================";
    cout << "\n RAILWAY PLATFORM OCCUPANCY & COACH TRACKER";
    cout << "\n========================================";

    while (true)
    {
        cout << "\n\n--------------- MAIN MENU ---------------";
        cout << "\n1. Train Arrival";
        cout << "\n2. Train Departure";
        cout << "\n3. Display Platform Board";
        cout << "\n4. Exit";
        cout << "\n-----------------------------------------";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        try
        {
            if (choice == 1)
            {
                s.trainArrival();
                s.displayBoard();
            }
            else if (choice == 2)
            {
                s.trainDeparture();
                s.displayBoard();
            }
            else if (choice == 3)
            {
                s.displayBoard();
            }
            else if (choice == 4)
            {
                cout << "\nThank You for Using Railway Tracker!\n";
                break;
            }
            else
            {
                cout << "\nInvalid Choice! Try Again.";
            }
        }
        catch (const char *msg)
        {
            cout << "\nERROR: " << msg << endl;
        }
    }

    return 0;
}

