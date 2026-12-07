#include <iostream>
#include <string>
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
        if (p > capacity)
        {
            throw "Coach is overcrowded!";
        }

        coachNumber = n;
        passengers = p;
    }

    void display()
    {
        cout << "Coach " << coachNumber
             << " : " << passengers
             << "/100 passengers" << endl;
    }
};

class Platform
{
    int platformNumber;
    int trainNumber;
    int coachCount;
    Coach coaches[5];

public:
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
        if (trainNumber == 0)
            return 1;
        else
            return 0;
    }

    void allocateTrain(int t, int count, Coach c[])
    {
        if (trainNumber != 0)
        {
            throw "Platform is already allocated!";
        }

        if (count > 5 || count <= 0)
        {
            throw "Invalid coach count! Maximum 5 coaches allowed.";
        }

        trainNumber = t;
        coachCount = count;

        for (int i = 0; i < count; i++)
        {
            coaches[i] = c[i];
        }
    }

    void departTrain()
    {
        if (trainNumber == 0)
        {
            throw "No train is present on this platform!";
        }

        trainNumber = 0;
        coachCount = 0;
    }

    void displayStatus()
    {
        cout << "\nPlatform " << platformNumber << " : ";

        if (trainNumber == 0)
        {
            cout << "FREE" << endl;
        }
        else
        {
            cout << "Train Number: " << trainNumber << endl;

            for (int i = 0; i < coachCount; i++)
            {
                cout << "   ";
                coaches[i].display();
            }
        }
    }

    int getPlatformNumber()
    {
        return platformNumber;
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
        int trainNumber, count;
        Coach c[5];

        cout << "\nEnter Train Number: ";
        cin >> trainNumber;

        cout << "Enter Number of Coaches (Maximum 5): ";
        cin >> count;

        if (count <= 0 || count > 5)
        {
            throw "Invalid coach count!";
        }

        for (int i = 0; i < count; i++)
        {
            int passengers;

            cout << "Enter passengers in Coach " << i + 1 << ": ";
            cin >> passengers;

            c[i].setCoach(i + 1, passengers);
        }

        int allocated = 0;

        for (int i = 0; i < 3; i++)
        {
            if (platforms[i].isFree())
            {
                platforms[i].allocateTrain(trainNumber, count, c);

                cout << "\nTrain " << trainNumber
                     << " allocated to Platform "
                     << i + 1 << endl;

                totalTrainsHandled++;
                allocated = 1;
                break;
            }
        }

        if (allocated == 0)
        {
            throw "No platform is available!";
        }
    }

    void trainDeparture()
    {
        int p;

        cout << "\nEnter Platform Number (1-3): ";
        cin >> p;

        if (p < 1 || p > 3)
        {
            throw "Invalid platform number!";
        }

        platforms[p - 1].departTrain();

        cout << "\nTrain departed successfully from Platform "
             << p << endl;
    }

    void displayBoard()
    {
        cout << "\n========== RAILWAY PLATFORM BOARD ==========\n";

        for (int i = 0; i < 3; i++)
        {
            platforms[i].displayStatus();
        }

        cout << "\nTotal Trains Handled: "
             << totalTrainsHandled << endl;

        cout << "============================================\n";
    }
};

int Station::totalTrainsHandled = 0;

int main()
{
    Station s;
    int choice;
    int events = 0;

    cout << "=====================================\n";
    cout << " RAILWAY PLATFORM OCCUPANCY TRACKER\n";
    cout << "=====================================\n";

    while (events < 6)
    {
        cout << "\n1. Train Arrival";
        cout << "\n2. Train Departure";
        cout << "\n3. Display Platform Board";
        cout << "\n4. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        try
        {
            if (choice == 1)
            {
                s.trainArrival();
                events++;
            }
            else if (choice == 2)
            {
                s.trainDeparture();
                events++;
            }
            else if (choice == 3)
            {
                s.displayBoard();
            }
            else if (choice == 4)
            {
                break;
            }
            else
            {
                cout << "\nInvalid Choice!";
            }
        }
        catch (const char *msg)
        {
            cout << "\nERROR: " << msg << endl;
        }

        s.displayBoard();

        if (events == 6)
        {
            cout << "\nSix events completed!";
            cout << "\nFinal Railway Station Status:\n";
            s.displayBoard();
        }
    }

    cout << "\nThank You for Using Railway Tracker!\n";

    return 0;
}
