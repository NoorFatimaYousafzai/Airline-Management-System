// Noor Fatima 22i-2610 SE-B Object Oriented Programming Project
#include <iostream>
#include <string>
#include <conio.h>
#include <fstream>
using namespace std;

// class of LoginANDRegistration.
class LoginANDRegistration
{
protected: // Protected data members.
    string UserName;
    string Password;

public:
    LoginANDRegistration() // Default Construtor.
    {
        UserName = "";
        Password = "";
    }

    LoginANDRegistration(string UserName, string Password) // Parameterized Constructor.
    {
        this->UserName = UserName;
        this->Password = Password;
    }

    virtual void display() = 0; // Pure Virtual Function. Therefore this class is an abstract class.
};

// class SeatingArrangement.
class SeatingArrangement
{
private: // Private data members.
    int rows;
    int cols;

public:
    SeatingArrangement() // Default Construtor.
    {
        rows = 0;
        cols = 0;
    }

    SeatingArrangement(int rows, int cols) // Parameterized Constructor.
    {
        this->rows = rows;
        this->cols = cols;
    }

    // Setters.
    void setRows(int rows)
    {
        this->rows = rows;
    }

    void setCols(int cols)
    {
        this->cols = cols;
    }

    // Getters.
    int getRows() const
    {
        return rows;
    }

    int getCols() const
    {
        return cols;
    }
};

// class RegisteredPassengers.
class RegisteredPassengers
{
private: // Private data members.
    string username_registered;
    string password_registered;
    string CNIC_registered;
    string Name;
    string EmailAddress;
    string PhoneNumber;
    double AccountBalance;
    string PassPort;
    bool Stamp_ofVISA;
    string FlightNumber;
    SeatingArrangement seats[10];
    int NumberofSeatsBooked = 0;

public:
    RegisteredPassengers() // Default Constructor.
    {
        username_registered = "";
        password_registered = "";
        CNIC_registered = "";
        Name = "";
        EmailAddress = "";
        PhoneNumber = "";
        AccountBalance = 0.0;
        PassPort = "";
        Stamp_ofVISA = "";
        FlightNumber = "";
    }

    RegisteredPassengers(string username_registered, string password_registered, string CNIC_registered, string Name, string EmailAddress, string PhoneNumber, double AccountBalance, string PassPort, bool Stamp_ofVISA, string FlightNumber = "") // Parameterized Constructor.
    {
        this->username_registered = username_registered;
        this->password_registered = password_registered;
        this->CNIC_registered = CNIC_registered;
        this->Name = Name;
        this->EmailAddress = EmailAddress;
        this->PhoneNumber = PhoneNumber;
        this->AccountBalance = AccountBalance;
        this->PassPort = PassPort;
        this->Stamp_ofVISA = Stamp_ofVISA;
        this->FlightNumber = FlightNumber;
    }

    // This function is used to add the seats that the registered passenger reserves in the array.
    void AddSeats(int rows, int cols)
    {
        seats->setRows(rows);
        seats->setCols(cols);
        NumberofSeatsBooked++;
    }

    // This function is used to remove the seats that the registered passenger cancels from the array.
    void RemoveSeats(int rows, int cols)
    {
        seats->setRows(0);
        seats->setCols(0);
        NumberofSeatsBooked++;
    }

    // Setters.
    void setUserName(string username_registered)
    {
        this->username_registered = username_registered;
    }

    void setPassword(string password_registered)
    {
        this->password_registered = password_registered;
    }

    void setCNIC(string CNIC_registered)
    {
        this->CNIC_registered = CNIC_registered;
    }

    void setName(string Name)
    {
        this->Name = Name;
    }

    void setEmailAddress(string EmailAddress)
    {
        this->EmailAddress = EmailAddress;
    }

    void setPhoneNumber(string PhoneNumber)
    {
        this->PhoneNumber = PhoneNumber;
    }

    void setAccountBalance(double AccountBalance)
    {
        this->AccountBalance = AccountBalance;
    }

    void setPassport(string PassPort)
    {
        this->PassPort = PassPort;
    }

    void setStampofVISA(bool Stamp_ofVISA)
    {
        this->Stamp_ofVISA = Stamp_ofVISA;
    }

    void setFlightNumber(string FlightNumber)
    {
        this->FlightNumber = FlightNumber;
    }

    // Getters.
    string getName() const
    {
        return Name;
    }

    string getPhoneNumber() const
    {
        return PhoneNumber;
    }

    double getAccountBalance() const
    {
        return AccountBalance;
    }

    string getPassPort() const
    {
        return PassPort;
    }

    bool getStampofVISA() const
    {
        return Stamp_ofVISA;
    }

    string getUserName() const
    {
        return username_registered;
    }

    string getPassword() const
    {
        return password_registered;
    }

    string getCNIC() const
    {
        return CNIC_registered;
    }

    string getEmailAddress() const
    {
        return EmailAddress;
    }

    string getFlightNumber() const
    {
        return FlightNumber;
    }

    int getNumberofSeats() const
    {
        return NumberofSeatsBooked;
    }

    SeatingArrangement getSeats(int index) const
    {
        return seats[index];
    }

    int getNumberofSeatsBooked() const
    {
        return NumberofSeatsBooked;
    }

    // This function is used for writing the details of the Registered Passenger into the file.
    void StoringPassengerDetails()
    {
        fstream PassengerDetails;
        PassengerDetails.open("Passenger.txt", ios::app);

        time_t CurrentTime = time(0);
        char *CurrentTime_String = ctime(&CurrentTime);

        if (!PassengerDetails.is_open())
        {
            cout << "Error opening the file" << endl;
        }

        PassengerDetails << CurrentTime_String << endl;

        PassengerDetails << "NAME:                                 " << Name << endl;
        PassengerDetails << "CNIC:                                 " << CNIC_registered << endl;
        PassengerDetails << "EMAIL ADDRESS:                        " << EmailAddress << endl;
        PassengerDetails << "PHONE NUMBER:                         " << PhoneNumber << endl;
        PassengerDetails << "ACCOUNT BALANCE:                      " << AccountBalance << endl;
        PassengerDetails << "PASSPORT:                             " << PassPort << endl;
        PassengerDetails << "STAMP OF VISA:                        " << Stamp_ofVISA << endl;
        PassengerDetails << "FLIGHT NUMBER:                        " << FlightNumber << endl;
        PassengerDetails << "NUMBER OF SEATS:                      " << NumberofSeatsBooked << endl;
    }

    // This function is used to print the details of the passenger.
    void PrintPassengerDetails()
    {
        cout << "NAME:                                 " << Name << endl;
        cout << "CNIC:                                 " << CNIC_registered << endl;
        cout << "EMAIL ADDRESS:                        " << EmailAddress << endl;
        cout << "PHONE NUMBER:                         " << PhoneNumber << endl;
        cout << "ACCOUNT BALANCE:                      " << AccountBalance << endl;
        cout << "PASSPORT:                             " << PassPort << endl;
        cout << "STAMP OF VISA:                        " << Stamp_ofVISA << endl;
        cout << "FLIGHT NUMBER:                        " << FlightNumber << endl;
        cout << "NUMBER OF SEATS:                      " << NumberofSeatsBooked << endl;
        cout << endl;
        StoringPassengerDetails();
    }
};

// class Passenger.
// This class is the derived class of LoginANDRegistration.
class Passenger : public LoginANDRegistration
{
private: // Private data members.
    string Name;
    string CNIC;
    string EmailAddress;
    string PhoneNumber;
    double AccountBalance;
    string PassPort;
    bool Stamp_ofVISA;
    RegisteredPassengers *Passengers_Registered;
    int numberofRegisteredPassengers = 0;

public:
    Passenger(string Name, string EmailAddress, string PhoneNumber, double AccountBalance, string PassPort, bool Stamp_ofVISA) // Parameterized Constructor.
    {
        this->Name = Name;
        this->EmailAddress = EmailAddress;
        this->PhoneNumber = PhoneNumber;
        this->AccountBalance = AccountBalance;
        this->Stamp_ofVISA = Stamp_ofVISA;
        Passengers_Registered = new RegisteredPassengers[100];
    }

    // Setters.
    void setName(string Name)
    {
        this->Name = Name;
    }

    void setCNIC(string CNIC)
    {
        this->CNIC = CNIC;
    }

    void setEmailAddress(string EmailAddress)
    {
        this->EmailAddress = EmailAddress;
    }

    void setPhoneNumber(string PhoneNumber)
    {
        this->PhoneNumber = PhoneNumber;
    }

    void setAccountBalance(double AccountBalance)
    {
        this->AccountBalance = AccountBalance;
    }

    void setPassport(string PassPort)
    {
        this->PassPort = PassPort;
    }

    void setStampofVISA(bool Stamp_ofVISA)
    {
        this->Stamp_ofVISA = Stamp_ofVISA;
    }

    // Getters.
    string getName() const
    {
        return Name;
    }

    string getCNIC() const
    {
        return CNIC;
    }

    string getPhoneNumeber() const
    {
        return PhoneNumber;
    }

    double getAccountBalance() const
    {
        return AccountBalance;
    }

    string getPassPort() const
    {
        return PassPort;
    }

    bool getStampofVISA() const
    {
        return Stamp_ofVISA;
    }

    string getEmailAddress() const
    {
        return EmailAddress;
    }

    string getUserName() const
    {
        return UserName;
    }

    string getpassword() const
    {
        return Password;
    }

    // This function allows the passeneger's password to be hidden when entering.
    string getPassword()
    {
        string password = "";
        char individualCharacterofPassword = '\0';

        while (1)
        {
            individualCharacterofPassword = getch();

            if (individualCharacterofPassword == '\b' && password.length() >= 1)
            {
                cout << "\b \b";
                password.pop_back();
            }
            else if (individualCharacterofPassword == '\r')
            {
                password += '\0';
                break;
            }
            else
            {
                password += individualCharacterofPassword;
                cout << "*";
            }
        }

        return password;
    }

    // This function validates the passengers password.
    bool PasswordValidation(string Password)
    {
        bool is_length = false;
        bool is_UpperCaseLetter = false;
        bool is_LowerCaseLetter = false;
        bool is_SpecialCharacter = false;
        bool is_NumericDigit = false;
        bool is_PasswordValid = false;

        if (Password.length() - 1 == 8)
        {
            is_length = true;
            cout << "LENGHT IS:     " << is_length << endl;
        }

        for (int i = 0; i < 9; i++)
        {
            if (Password[i] >= 'a' && Password[i] <= 'z')
            {
                is_LowerCaseLetter = true;
                cout << "LOWERCASE IS:      " << is_LowerCaseLetter << endl;
                break;
            }
        }

        for (int i = 0; i < 9; i++)
        {
            if (Password[i] >= 'A' && Password[i] <= 'Z')
            {
                is_UpperCaseLetter = true;
                cout << "UPPERCASE IS:      " << is_UpperCaseLetter << endl;
                break;
            }
        }

        for (int i = 0; i < 9; i++)
        {
            if (Password[i] == '@' || Password[i] == '#' || Password[i] == '!' || Password[i] == '&' || Password[i] == '*')
            {
                is_SpecialCharacter = true;
                cout << "SPECIAL CHARACTER:         " << is_SpecialCharacter << endl;
                break;
            }
        }

        for (int i = 0; i < 9; i++)
        {
            if (Password[i] >= 0 && Password[i] <= 9)
            {
                is_NumericDigit = true;
                cout << "NUMERIC DIGIT:         " << is_NumericDigit << endl;
                break;
            }
        }

        is_PasswordValid = is_length && is_UpperCaseLetter && is_LowerCaseLetter && is_SpecialCharacter && is_NumericDigit;
        cout << is_PasswordValid << endl;
        return is_PasswordValid;
    }

    // This function adds the passengers that have registered to the array of passengers.
    void AddRegisteredPassengers(RegisteredPassengers registered_passengers)
    {
        Passengers_Registered[numberofRegisteredPassengers].setUserName(registered_passengers.getUserName());
        Passengers_Registered[numberofRegisteredPassengers].setPassword(registered_passengers.getPassword());
        Passengers_Registered[numberofRegisteredPassengers].setCNIC(registered_passengers.getCNIC());
        Passengers_Registered[numberofRegisteredPassengers].setAccountBalance(registered_passengers.getAccountBalance());
        Passengers_Registered[numberofRegisteredPassengers].setEmailAddress(registered_passengers.getEmailAddress());
        Passengers_Registered[numberofRegisteredPassengers].setPassport(registered_passengers.getPassPort());
        Passengers_Registered[numberofRegisteredPassengers].setPhoneNumber(registered_passengers.getPhoneNumber());
        Passengers_Registered[numberofRegisteredPassengers].setStampofVISA(registered_passengers.getStampofVISA());
        Passengers_Registered[numberofRegisteredPassengers].setName(registered_passengers.getName());
        numberofRegisteredPassengers++;
    }

    // This function ensures that the username of passengers is not repeated.
    bool is_UserNameSame(string UserName)
    {
        bool status = false;
        for (int i = 0; i < numberofRegisteredPassengers; i++)
        {
            if (Passengers_Registered[i].getUserName() != UserName)
            {
                status = true;
            }
        }

        return status;
    }

    // This function allows the passenger to register.
    bool RegistrationOfPassenger()
    {
        string to_ConfirmPassword = "";
        bool ConfirmingPassword = false;
        bool is_eligibletoRegister = false;
        cin.ignore();
        cout << "-------------------------WELCOME TO NUCES AIRLINE FLIGHT SYSTEM----------------------" << endl;
        cout << "KINDLY FOLLOW ALL THE PROMPTS FOR A SMOOTH REGISTRATION." << endl;
        cout << "USER PLEASE ENTER YOUR CNIC." << endl;
        getline(cin, CNIC);
        is_eligibletoRegister = true;

        if (CNIC.length() != 13)
        {
            cout << "THE CNIC ENTERED IS INVALID. THEREFORE YOU CAN'T BE REGISTERED" << endl;
            getline(cin, CNIC);
            is_eligibletoRegister = true;
            while (CNIC.length() != 13)
            {
                cout << "THE CNIC ENTERED IS INVALID. THEREFORE YOU CAN'T BE REGISTERED" << endl;
                getline(cin, CNIC);
            }
            is_eligibletoRegister = true;
        }
        else
        {
            for (int i = 0; i < numberofRegisteredPassengers; i++)
            {
                if (Passengers_Registered[i].getCNIC() == CNIC)
                {
                    cout << "YOU ARE ALREADY REGISTERED. SO YOU HAVE TO LOGIN." << endl;
                    is_eligibletoRegister = false;
                }
            }
        }

        cout << "ENTER YOUR USERNAME" << endl;
        getline(cin, UserName);

        bool validationOfUserName = is_UserNameSame(UserName);
        cout << validationOfUserName << endl;

        while (validationOfUserName == false)
        {
            cout << "THIS USERNAME ALREADY EXITS. PLEASE TRY AGAIN." << endl;
            getline(cin, UserName);
            validationOfUserName = is_UserNameSame(UserName);
        }

        for (int i = 0; i < numberofRegisteredPassengers; i++)
        {
            if (Passengers_Registered[i].getCNIC() == CNIC)
            {
                cout << "YOU ARE ALREADY REGISTERED. SO YOU HAVE TO LOGIN." << endl;
            }
        }

        cout << "ENTER YOUR PASSWORD" << endl;
        cout << "PASSWORD MUST HAVE THE FOLLOWING: " << endl;
        cout << "1 8 CHARACTERS LONG." << endl;
        cout << "2 ATLEAST ONE UPPER CASE LETTER." << endl;
        cout << "3 ATLEAST ONE LOWER CASE LETTER." << endl;
        cout << "4 ATLEAST ONE SPECIAL CASE LETTER (YOU ARE ALLOWED TO ONLY USE THESE ! @ # & *)." << endl;
        cout << "5 ATLEAST ONE NUMERIC DIGIT." << endl;
        Password = getPassword();

        cout << endl;

        cout << "THE PASSWORD IS " << Password << endl;

        bool validatePassword = PasswordValidation(Password);

        while (validatePassword == false)
        {
            cout << "THE PASSWORD ENTERED DOESNOT MEET THE REQUIRED CRITERIA.KINDLY ENTER THE PASSWORD AGAIN." << endl;
            Password = getPassword();
            validatePassword = PasswordValidation(Password);
        }

        cout << "KINDLY RE-ENTER YOUR PASSWORD TO ENSURE THAT THERE ISN'T ANY TYPING MISTAKE." << endl;
        to_ConfirmPassword = getPassword();
        cout << endl;
        cout << "THE Confirm PASSWORD IS " << to_ConfirmPassword << endl;
        cout << endl;

        if (Password == to_ConfirmPassword)
        {
            cout << "THE RE-ENTERED PASSWORD IS A PERFECT MATCH." << endl;
            ConfirmingPassword = true;
        }

        while (Password != to_ConfirmPassword)
        {
            cout << "THE Confirm PASSWORD IS " << to_ConfirmPassword << endl;
            cout << "THE RE-ENTERED PASSWORD DOESNOT MATCH. NOW ENTER THE CONFIRM PASSWORD AGAIN." << endl;
            to_ConfirmPassword = getPassword();
            cout << endl;
        }

        Passengers_Registered[numberofRegisteredPassengers].setUserName(UserName);
        Passengers_Registered[numberofRegisteredPassengers].setPassword(Password);
        Passengers_Registered[numberofRegisteredPassengers].setCNIC(CNIC);
        Passengers_Registered[numberofRegisteredPassengers].setAccountBalance(AccountBalance);
        Passengers_Registered[numberofRegisteredPassengers].setEmailAddress(EmailAddress);
        Passengers_Registered[numberofRegisteredPassengers].setName(Name);
        Passengers_Registered[numberofRegisteredPassengers].setPassport(PassPort);
        Passengers_Registered[numberofRegisteredPassengers].setPhoneNumber(PhoneNumber);
        Passengers_Registered[numberofRegisteredPassengers].setStampofVISA(Stamp_ofVISA);
        numberofRegisteredPassengers++;

        if (is_eligibletoRegister == true)
        {
            cout << "YOU HAVE BEEN SUCCESSFULLY REGISTERED" << endl;
        }
        else
        {
            cout << "YOU COULDN'T REGISTER" << endl;
        }

        return is_eligibletoRegister;
    }

    // This function allows the registered passengers to login.
    RegisteredPassengers LOGIN()
    {
        bool is_passwordCorrect = false;
        bool is_usernameCorrect = false;
        int index_ofRegisteredPassengers_Username = 0;
        int index_ofRegisteredPassengers_Password = 0;
        RegisteredPassengers newRegistration;

        cin.ignore();
        cout << "ENTER YOUR USERNAME: " << endl;
        getline(cin, UserName);

        cout << "ENTER YOUR PASSWORD: " << endl;
        Password = getPassword();
        cout << endl;
        cout << Password << endl;

        for (int i = 0; i < numberofRegisteredPassengers; i++)
        {
            if (Passengers_Registered[i].getUserName() == UserName)
            {
                index_ofRegisteredPassengers_Username = i;
                is_usernameCorrect = true;
                break;
            }
        }

        if (is_usernameCorrect == true)
        {
            for (int i = 0; i < numberofRegisteredPassengers; i++)
            {
                if (Passengers_Registered[i].getPassword() == Password)
                {
                    index_ofRegisteredPassengers_Password = i;
                    break;
                }
            }
        }

        if (index_ofRegisteredPassengers_Username == index_ofRegisteredPassengers_Password)
        {
            is_passwordCorrect = true;
        }

        if ((is_usernameCorrect && is_passwordCorrect))
        {
            newRegistration = Passengers_Registered[index_ofRegisteredPassengers_Username];
        }
        else
        {
            cout << "NO SUCH USERNAME AND PASSWORD EXISTS IN THE RECORDS.KINDLY REGISTER." << endl;
        }

        return newRegistration;
    }

    // This function prints all the details of all the registered passengers.
    void display()
    {
        cout << "THE REGISTERED PASSERNGERS ARE AS FOLLOWS: " << endl;
        for (int i = 0; i < numberofRegisteredPassengers; i++)
        {
            cout << "NUMBER OF REGISTERED PASSENGER IS: " << numberofRegisteredPassengers << endl;
            cout << "NAME IS:                           " << Passengers_Registered[i].getName() << endl;
            cout << "USERNAME IS:                       " << Passengers_Registered[i].getUserName() << endl;
            cout << "PASSWORD IS:                       " << Passengers_Registered[i].getPassword() << endl;
            cout << "CNIC IS:                           " << Passengers_Registered[i].getCNIC() << endl;
            cout << "EMAIL ADDRESS IS:                  " << Passengers_Registered[i].getEmailAddress() << endl;
            cout << "PHONE NUMBER IS:                   " << Passengers_Registered[i].getPhoneNumber() << endl;
            cout << "ACCOUNT BALANCE IS:                " << Passengers_Registered[i].getAccountBalance() << endl;
            cout << "PASSPORT AVALIABILITY IS:          " << Passengers_Registered[i].getPassPort() << endl;
            cout << "IS THERE A VISA STAMP ON PASSPORT: " << Passengers_Registered[i].getStampofVISA() << endl;
            cout << endl;
            cout << endl;
        }
    }

    // Destructor.
    ~Passenger()
    {
        delete[] Passengers_Registered;
        Passengers_Registered = nullptr;
    }
};

// class RegisteredAdmins.
class RegisteredAdmins
{
private: // Private data members.
    string username_registered;
    string password_registered;

public:
    RegisteredAdmins() // Default Contructor.
    {
        username_registered = "";
        password_registered = "";
    }

    RegisteredAdmins(string username_registered, string password_registered) // Parameterized Constructor.
    {
        this->username_registered = username_registered;
        this->password_registered = password_registered;
    }

    // Setters.
    void setUserName(string username_registered)
    {
        this->username_registered = username_registered;
    }

    void setPassword(string password_registered)
    {
        this->password_registered = password_registered;
    }

    // Getters.
    string getUserName() const
    {
        return username_registered;
    }

    string getPassword() const
    {
        return password_registered;
    }
};

// class Flights.
class Flights
{
private:
    int NumberofPassengerEconomyClass;
    int NumberofPassengerBusinessClass;
    string Duration;
    string ArrivalTime;
    string DepatureTime;
    string flightStatus;
    string Departure;
    string Destination;
    bool Has_theCountryBanned;
    double cost;
    string type;

public:
    Flights() // Default Constructor.
    {
        NumberofPassengerEconomyClass = 50;
        NumberofPassengerBusinessClass = 10;
        Duration = "";
        ArrivalTime = "";
        DepatureTime = "";
        flightStatus = "";
        Departure = "";
        Destination = "";
        Has_theCountryBanned = false;
        cost = 0.0;
        type = "";
    }

    // This function converts the duration given in string into integer for cost calculations.
    int ConvertingDuration_toInteger(string Duration)
    {
        int hours = stoi(Duration.substr(0, 1));
        int minutes = stoi(Duration.substr(1, 2));

        int TimeofFlight_int = hours + (minutes / 60);

        return TimeofFlight_int;
    }

    // Setter for cost.
    void setCost()
    {
        if (type == "LOCAL")
        {
            cost = (ConvertingDuration_toInteger(Duration) * 10000) + ((ConvertingDuration_toInteger(Duration) * 10000) * 0.05);
        }
        else
        {
            cost = (ConvertingDuration_toInteger(Duration) * 20000) +
                   ((ConvertingDuration_toInteger(Duration) * 10000) * 0.1);
        }
    }

    Flights(string ArrivalTime, string DepatureTime, string flightStatus, string Departure, string Destination, string Duration, bool Has_theCountryBanned, string type, int NumberofPassengerEconomyClass = 50, int NumberofPassengerBusinessClass = 10, double cost = 0) // Parameterized Constructor.
    {
        this->NumberofPassengerEconomyClass = NumberofPassengerEconomyClass;
        this->NumberofPassengerBusinessClass = NumberofPassengerBusinessClass;
        this->ArrivalTime = ArrivalTime;
        this->DepatureTime = DepatureTime;
        this->flightStatus = flightStatus;
        this->Departure = Departure;
        this->Destination = Destination;
        this->Duration = Duration;
        this->Has_theCountryBanned = Has_theCountryBanned;
        this->type = type;
        setCost();
    }

    // Overloaded ostream operator for Flight class.
    friend ostream &operator<<(ostream &out, Flights &object)
    {
        out << object.getArrivalTime() << endl;
        out << object.getDepatureTime() << endl;
        out << object.getDepature() << endl;
        out << object.getDestination() << endl;
        out << object.getDuration() << endl;
        out << object.getStatusofFlight() << endl;
        out << object.getCost() << endl;
        out << object.getType() << endl;
        return out;
    }

    // Setters.
    void setNumberofPassengerEconomyClass(int NumberofPassengerEconomyClass)
    {
        this->NumberofPassengerEconomyClass = NumberofPassengerEconomyClass;
    }

    void setNumberofPassengerBusinessClass(int NumberofPassengerBusinessClass)
    {
        this->NumberofPassengerBusinessClass = NumberofPassengerBusinessClass;
    }

    void setFlightStatus(string flightStatus)
    {
        this->flightStatus = flightStatus;
    }

    void setArrivalTime(string ArrivalTime)
    {
        this->ArrivalTime = ArrivalTime;
    }

    void setDepatureTime(string DepatureTime)
    {
        this->DepatureTime = DepatureTime;
    }

    void setDepature(string Depature)
    {
        this->Departure = Departure;
    }

    void setDestination(string Destination)
    {
        this->Destination = Destination;
    }

    void setDuration(string Duration)
    {
        this->Duration = Duration;
    }

    void setTotalNumberofPassengerEconomyClass(int NumberofPassengerEconomyClass)
    {
        this->NumberofPassengerEconomyClass = NumberofPassengerEconomyClass;
    }

    void setTotalNumberofPassengerBusinessClass(int NumberofPassengerBusinessClass)
    {
        this->NumberofPassengerBusinessClass = NumberofPassengerBusinessClass;
    }

    void setCountryBan(bool Has_theCountryBanned)
    {
        this->Has_theCountryBanned = Has_theCountryBanned;
    }

    // Getters.
    string getType() const
    {
        return type;
    }

    double getCost() const
    {
        return cost;
    }

    bool getCountryBan() const
    {
        return Has_theCountryBanned;
    }

    int getNumberofPassengerEconomyClass() const
    {
        return NumberofPassengerEconomyClass;
    }

    int getNumberofPassengerBusinessClass() const
    {
        return NumberofPassengerBusinessClass;
    }

    string getArrivalTime() const
    {
        return ArrivalTime;
    }

    string getDepatureTime() const
    {
        return DepatureTime;
    }

    string getStatusofFlight() const
    {
        return flightStatus;
    }

    string getDestination() const
    {
        return Destination;
    }

    string getDepature() const
    {
        return Departure;
    }

    string getDuration() const
    {
        return Duration;
    }
};

// class Airplanes.
class Airplanes
{
private: // Private data members.
    string AirplaneIdentificationNumber;
    string TypeOfFlight;
    int numberofSchedules = 0;

public:
    Flights flights;
    char number_Seats[6][10];
    Airplanes() // Default Constructor.
    {
        AirplaneIdentificationNumber = "";
        TypeOfFlight = "";
        for (int i = 0; i < 6; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                number_Seats[i][j] = 'A';
            }
        }
    }

    Airplanes(string AirplaneIdentificationNumber, string TypeOfFlight, Flights flightObject) : AirplaneIdentificationNumber(AirplaneIdentificationNumber), TypeOfFlight(TypeOfFlight), flights(flightObject) // Parameterized Constructor.
    {
        for (int i = 0; i < 6; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                number_Seats[i][j] = 'A';
            }
        }
    }

    // This function is used to print the seating arrangement of airplane.
    void Seating_Arrangement()
    {
        for (int i = 0; i < 6; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                cout << number_Seats[i][j] << "     ";
            }
            cout << endl;
        }
        cout << endl;
    }

    // Getters.
    string getAirplaneIdentificationNumber() const
    {
        return AirplaneIdentificationNumber;
    }

    string getTypeofFlight() const
    {
        return TypeOfFlight;
    }
};

// class Airport_FlightManagement.
class Airport_FlightManagemnet
{
private: // Private data members.
    string AirportName;
    int numberofPlanes = 0;

public:
    Airplanes airplanes[15];
    Airport_FlightManagemnet(string AirportName) // Parameterized Constructor.
    {
        this->AirportName = AirportName;
    }

    // This function is used to add airplanes to the airport.
    void AddPlanes(Airplanes &airplaneObject)
    {
        if (numberofPlanes < 15)
        {
            airplanes[numberofPlanes] = airplaneObject;
            numberofPlanes++;
        }
        else
        {
            cout << "MAXIMUM CAPACITY OF AIRPLANES HAS BEEN REACHED." << endl;
        }
    }

    // This function is used to display the all the flight schdules of an airport.
    void DisplayFlightSchedule()
    {
        cout << "NAME OF AIRPORT: " << AirportName << endl;
        for (int i = 0; i < numberofPlanes; i++)
        {
            cout << "IDENTIFICATION NUMBER OF AIRPLANE IS:                           " << airplanes[i].getAirplaneIdentificationNumber() << endl;
            cout << "TYPE OF FLIGHT OF AIRPLANE IS:                                  " << airplanes[i].getTypeofFlight() << endl;
            cout << "THE ARRIVAL TIME OF AIRPLANE IS:                                " << airplanes[i].flights.getArrivalTime() << endl;
            cout << "THE DEPARTURE TIME OF AIRPLANE IS:                              " << airplanes[i].flights.getDepatureTime() << endl;
            cout << "THE DURATION OF FLIGHT FOR THE AIRPLANE IS:                     " << airplanes[i].flights.getDuration() << endl;
            cout << "THE DEPARTURE OF AIRPLANE IS FROM:                              " << airplanes[i].flights.getDepature() << endl;
            cout << "THE DESTINATION OF AIRPLANE IS:                                 " << airplanes[i].flights.getDestination() << endl;
            cout << "THE STATUS OF THE FILGHT IS:                                    " << airplanes[i].flights.getStatusofFlight() << endl;
            cout << "THE NUMBER OF ECONOMY CLASS SEATS THAT ARE AVAILABLE ARE:       " << airplanes[i].flights.getNumberofPassengerEconomyClass() << endl;
            cout << "THE NUMBER OF BUSINESS CLASS SEATS THAT ARE AVAILABLE ARE:      " << airplanes[i].flights.getNumberofPassengerBusinessClass() << endl;
            cout << endl;
            cout << endl;
        }
    }

    // Getter.
    int getNumberofPlanes() const
    {
        return numberofPlanes;
    }
};

// class AdminPanel.
// This class is the derived class of LoginANDRegistration.
class AdminPanel : public LoginANDRegistration
{
private:
    RegisteredAdmins *registeredAdmins;
    int numberOFregAdmins = 0;
    Airport_FlightManagemnet &airport;

public:
    AdminPanel(string UserName, string Password, Airport_FlightManagemnet &airport) : LoginANDRegistration(UserName, Password), airport(airport) // Parameterized Constructor.
    {
        registeredAdmins = new RegisteredAdmins[100];
    }

    // This function is used to add the registered admins to the array of registered admins.
    void AddRegisteredAdmins(RegisteredAdmins registered_admins)
    {
        registeredAdmins[numberOFregAdmins].setUserName(registered_admins.getUserName());
        registeredAdmins[numberOFregAdmins].setPassword(registered_admins.getPassword());
        numberOFregAdmins++;
    }

    // This function allows admin to login.
    bool Login()
    {
        bool is_passwordCorrect = false;
        bool is_usernameCorrect = false;
        int index_ofRegisteredAdmins_Username = 0;
        int index_ofRegisteredAdmins_Password = 0;

        for (int i = 0; i < numberOFregAdmins; i++)
        {
            if (registeredAdmins[i].getUserName() == UserName)
            {
                index_ofRegisteredAdmins_Username = i;
                is_usernameCorrect = true;
                break;
            }
        }

        if (is_usernameCorrect == true)
        {
            for (int i = 0; i < numberOFregAdmins; i++)
            {
                if (registeredAdmins[i].getPassword() == Password)
                {
                    index_ofRegisteredAdmins_Password = i;
                    break;
                }
            }
        }

        if (index_ofRegisteredAdmins_Username == index_ofRegisteredAdmins_Password)
        {
            is_passwordCorrect = true;
        }

        bool is_PassengerRegistered = is_usernameCorrect && is_passwordCorrect;

        return is_PassengerRegistered;
    }

    // This function is used to hide the password when the admins are entering it.
    string getPassword()
    {
        string password = "";
        char individualCharacterofPassword = '\0';

        while (1)
        {
            individualCharacterofPassword = getch();

            if (individualCharacterofPassword == '\b' && password.length() >= 1)
            {
                cout << "\b \b";
                password.pop_back();
            }
            else if (individualCharacterofPassword == '\r')
            {
                password += '\0';
                break;
            }
            else
            {
                password += individualCharacterofPassword;
                cout << "*";
            }
        }

        return password;
    }

    // This function displays the detials of all the registered admins.
    void display()
    {
        for (int i = 0; i < numberOFregAdmins; i++)
        {
            cout << registeredAdmins[i].getUserName() << endl;
            cout << registeredAdmins[i].getPassword() << endl;
        }
    }

    // Thus function is used to change the flight schedule.
    void ScheduleOF_Flights(string airplane, string departure, string destination, string duration, string arrivalTime)
    {
        for (int i = 0; i < airport.getNumberofPlanes(); i++)
        {
            if (airplane == airport.airplanes[i].getAirplaneIdentificationNumber())
            {
                airport.airplanes[i].flights.setDepature(departure);
                airport.airplanes[i].flights.setDestination(destination);
                airport.airplanes[i].flights.setArrivalTime(arrivalTime);
                airport.airplanes[i].flights.setDuration(duration);
                cout << "FLIGHT SCHEDULE IS SUCCESSFULLY UPDATED." << endl;
                break;
            }
            else
            {
                cout << "NO MATCHING AIRPLANE ON THIS AIRPORT." << endl;
            }
        }
    }

    // This function is used to restrict the number of passengers in economy class of an airplane.
    void RestrictTheNumberofPassengerEconomy(string airplane, int number_ofPassengers)
    {
        for (int i = 0; i < airport.getNumberofPlanes(); i++)
        {
            if (airplane == airport.airplanes[i].getAirplaneIdentificationNumber())
            {
                airport.airplanes[i].flights.setNumberofPassengerEconomyClass(number_ofPassengers);
                cout << "NUMBER OF PASSENGERS HAVE BEEN UPDATED" << endl;
                break;
            }
            else
            {
                cout << "NO MATCHING AIRPLANE ON THIS AIRPORT." << endl;
            }
        }
    }

    // This function is used to restrict the number of passengers in business class of an airplane.
    void RestrictTheNumberofPassengerBusiness(string airplane, int number_ofPassengers)
    {
        for (int i = 0; i < airport.getNumberofPlanes(); i++)
        {
            if (airplane == airport.airplanes[i].getAirplaneIdentificationNumber())
            {
                airport.airplanes[i].flights.setNumberofPassengerBusinessClass(number_ofPassengers);
                cout << "NUMBER OF PASSENGERS HAVE BEEN UPDATED" << endl;
                break;
            }
            else
            {
                cout << "NO MATCHING AIRPLANE ON THIS AIRPORT." << endl;
            }
        }
    }

    // This function is used to add routes to an airplane.
    void AddRoutes_toFlights(string airplane, string departure, string destination, string Duration)
    {
        for (int i = 0; i < airport.getNumberofPlanes(); i++)
        {
            if (airplane == airport.airplanes[i].getAirplaneIdentificationNumber())
            {
                if (airport.airplanes[i].getTypeofFlight() == "LOCAL")
                {
                    if (airport.airplanes[i].flights.getStatusofFlight() == "LANDED")
                    {
                        int duration = stoi(airport.airplanes[i].flights.getDepatureTime());
                        int arrival = stoi(airport.airplanes[i].flights.getArrivalTime());
                        int newDuration = stoi(Duration);
                        int NewDepature = arrival + 400 + duration;
                        if (NewDepature >= 2400)
                        {
                            NewDepature = 0000;
                        }
                        int NewArrival = newDuration + NewDepature;
                        if (NewArrival >= 2400)
                        {
                            NewArrival = 0000;
                        }
                        string New_DepatureTime = to_string(NewDepature);
                        string New_ArrivalTime = to_string(NewArrival);

                        airport.airplanes[i].flights.setDepatureTime(New_DepatureTime);
                        airport.airplanes[i].flights.setArrivalTime(New_ArrivalTime);
                        airport.airplanes[i].flights.setDepature(departure);
                        airport.airplanes[i].flights.setDestination(destination);
                        airport.airplanes[i].flights.setDuration(Duration);
                    }
                    else
                    {
                        cout << "THE FLIGHT HASN'T LANDED YET." << endl;
                    }
                }
            }
            else
            {
                cout << "NO MATCHING AIRPLANE ON THIS AIRPORT." << endl;
            }
        }
    }

    // This function displays the flight details of an airport.
    void UpdateInquiryDetails_Flights()
    {
        airport.DisplayFlightSchedule();
    }

    // This function is used to resume flights when the country ban is lifted.
    void ResumeFlights(string airplane)
    {
        for (int i = 0; i < 15; i++)
        {
            if (airplane == airport.airplanes[i].getAirplaneIdentificationNumber())
            {
                if (airport.airplanes[i].getTypeofFlight() == "INTERNATIONAL")
                {
                    if (airport.airplanes[i].flights.getStatusofFlight() == "DEPATURE")
                    {
                        if (airport.airplanes[i].flights.getCountryBan() == true)
                        {
                            airport.airplanes[i].flights.setCountryBan(false);
                            cout << "THE COUNTRY BAN HAS BEEN REMOVED SUCCESSFULLY. THREFORE THE FLIGHT IS NOW RESUMED." << endl;
                            break;
                        }
                    }
                    else
                    {
                        cout << "THIS FLIGHT HAS LANEDED" << endl;
                        break;
                    }
                }
                else
                {
                    cout << "THIS IS A LOCAL FLIGHT" << endl;
                    break;
                }
            }
            else
            {
                cout << "NO SUCH FLIGHT" << endl;
                break;
            }
        }
    }

    // Destructor.
    ~AdminPanel()
    {
        delete[] registeredAdmins;
        registeredAdmins = nullptr;
    }
};

// class FlightBookings.
class FlightBookings
{
private: // Private data memebers.
    Airport_FlightManagemnet &airport;
    RegisteredPassengers &passenger;
    const int PricePerHour_Local = 10000;
    const int PricePerHour_International = 20000;
    const int Tax_Local = 0.05;
    const int Tax_International = 0.1;
    double TotalCostofFlight = 0;
    int economy = 50;
    int business = 10;

public:
    FlightBookings(Airport_FlightManagemnet &airport, RegisteredPassengers &passenger) : airport(airport), passenger(passenger) // Parameterized Constructor.
    {
    }

    // This function displays the flight schdules of an airport.
    void DisplayFlightSchedules()
    {
        airport.DisplayFlightSchedule();
    }

    // This function is used to convert string into integer for calculations.
    int ConvertingDuration_toInteger(int index)
    {
        string TimeofFlight_string = airport.airplanes[index].flights.getDuration();

        int hours = stoi(TimeofFlight_string.substr(0, 1));
        int minutes = stoi(TimeofFlight_string.substr(1, 2));

        int TimeofFlight_int = hours + (minutes / 60);

        return TimeofFlight_int;
    }

    // This function calculates the price/ total cost of a flight.
    double FlightPayments(string flightNumber, int numberofSeats)
    {
        double costofFlight = 0.0;
        double costofFlightWithTax = 0.0;
        double UpdatedAccountBalance = 0.0;
        for (int i = 0; i < 15; i++)
        {
            if (airport.airplanes[i].getAirplaneIdentificationNumber() == flightNumber)
            {
                if (airport.airplanes[i].getTypeofFlight() == "LOCAL")
                {
                    costofFlight = ConvertingDuration_toInteger(i) * PricePerHour_Local * numberofSeats;
                    costofFlightWithTax = costofFlight + (costofFlight * Tax_Local);

                    if (passenger.getAccountBalance() >= costofFlightWithTax)
                    {
                        UpdatedAccountBalance = passenger.getAccountBalance() - costofFlightWithTax;
                        passenger.setAccountBalance(UpdatedAccountBalance);
                        break;
                    }
                    else
                    {
                        cout << "SORRY BUT ACCOUNT DOESNOT HAVE ENOUGH BALACE. KINDLY VISIT THE NEAREST BRANCH OF YOUR BANK." << endl;
                        break;
                    }
                }
                else if (airport.airplanes[i].getTypeofFlight() == "INTERNATIONAL")
                {
                    costofFlight = ConvertingDuration_toInteger(i) * PricePerHour_International * numberofSeats;
                    costofFlightWithTax = costofFlight + (costofFlight * Tax_International);

                    if (passenger.getAccountBalance() >= costofFlightWithTax)
                    {
                        UpdatedAccountBalance = passenger.getAccountBalance() - costofFlightWithTax;
                        passenger.setAccountBalance(UpdatedAccountBalance);
                        break;
                    }
                    else
                    {
                        cout << "SORRY BUT ACCOUNT DOESNOT HAVE ENOUGH BALACE. KINDLY VISIT THE NEAREST BRANCH OF YOUR BANK." << endl;
                        break;
                    }
                }
            }
        }
        TotalCostofFlight = costofFlight;
        return TotalCostofFlight;
    }

    // This function is used to reserve seats in an airplane.
    void ReserveSeat()
    {
        string flightNumber = "";
        int numberofSeats = 0;
        int row = 0;
        int col = 0;
        cout << "BELOW ARE MENTIONED THE FLIGHT SCHEDULES KINDLY SELECT THE APPROPRIATE FLIGHT BY THE IDENTIFICATION NUMBER." << endl;
        cout << "THE FIRST FIVE ROWS ARE ECONOMY CLASS WHILE THE LAST ROW IS BUSINESS CLASS" << endl;
        airport.DisplayFlightSchedule();

        cin.ignore();
        cout << "ENTER THE IDENTIFICATION NUMBER" << endl;
        getline(cin, flightNumber);

        for (int i = 0; i < 15; i++)
        {
            if (airport.airplanes[i].getAirplaneIdentificationNumber() == flightNumber)
            {
                if (airport.airplanes[i].flights.getStatusofFlight() == "DEPARTURE")
                {
                    if (airport.airplanes[i].getTypeofFlight() == "LOCAL")
                    {
                        if (airport.airplanes[i].flights.getCountryBan() == false)
                        {
                            if (passenger.getPassPort() == "LOCAL")
                            {
                                passenger.setFlightNumber(flightNumber);
                                cout << "ENTER THE NUMBER OF SEATS THAT YOU WANT TO BOOK." << endl;
                                cin >> numberofSeats;

                                for (int j = 0; j < numberofSeats; j++)
                                {
                                    cout << "BELOW IS THE AIRPLANE SEATING PATTERN FOR THE FLIGHT YOU HAVE CHOOSEN. A REPRESENTS AVALIABLE WHILE O REPRESNTS OCCUPIED." << endl;
                                    cout << "ENTER THE APPROPRIATE NUMBER OF ROW AND COLUMN." << endl;
                                    airport.airplanes[i].Seating_Arrangement();

                                    cin >> row >> col;

                                    if (airport.airplanes[i].number_Seats[row][col] == 'O')
                                    {
                                        cout << "SORRY THE SEAT IS OCCUPIED." << endl;
                                        j--;
                                        continue;
                                    }

                                    airport.airplanes[i].number_Seats[row][col] = 'O';
                                    passenger.AddSeats(row, col);

                                    if (row != 5)
                                    {
                                        economy--;
                                        airport.airplanes[i].flights.setNumberofPassengerEconomyClass(economy);
                                    }
                                    else
                                    {
                                        business--;
                                        airport.airplanes[i].flights.setNumberofPassengerEconomyClass(business);
                                    }
                                }
                                cout << "THE AMOUNT CHAGRED FROM YOUR BANK IS: Rs. " << FlightPayments(flightNumber, numberofSeats) << endl;
                                break;
                            }
                            else
                            {
                                cout << "SORRY YOU DON'T HAVE A PASSPORT." << endl;
                                break;
                            }
                        }
                        else
                        {
                            cout << "SORRY BUT THE FLIGHT HAS BEEN SUSPENDED AS DUE TO COVID RESTRICTIONS." << endl;
                            break;
                        }
                    }
                    else if (airport.airplanes[i].getTypeofFlight() == "INTERNATIONAL")
                    {
                        if (airport.airplanes[i].flights.getCountryBan() == false)
                        {
                            if (passenger.getPassPort() == "INTERNATIONAL")
                            {
                                if (passenger.getStampofVISA() == true)
                                {
                                    passenger.setFlightNumber(flightNumber);
                                    cout << "ENTER THE NUMBER OF SEATS THAT YOU WANT TO BOOK." << endl;
                                    cin >> numberofSeats;

                                    for (int j = 0; j < numberofSeats; j++)
                                    {
                                        cout << "BELOW IS THE AIRPLANE SEATING PATTERN FOR THE FLIGHT YOU HAVE CHOOSEN. A REPRESENTS AVALIABLE WHILE O REPRESNTS OCCUPIED." << endl;
                                        cout << "ENTER THE APPROPRIATE NUMBER OF ROW AND COLUMN." << endl;
                                        airport.airplanes[i].Seating_Arrangement();

                                        cin >> row >> col;

                                        if (airport.airplanes[i].number_Seats[row][col] == 'O')
                                        {
                                            cout << "SORRY THE SEAT IS OCCUPIED." << endl;
                                            j--;
                                            continue;
                                        }

                                        airport.airplanes[i].number_Seats[row][col] = 'O';
                                        airport.airplanes[i].Seating_Arrangement();
                                        passenger.AddSeats(row, col);

                                        if (row != 5)
                                        {
                                            economy--;
                                            airport.airplanes[i].flights.setNumberofPassengerEconomyClass(economy);
                                        }
                                        else
                                        {
                                            business--;
                                            airport.airplanes[i].flights.setNumberofPassengerEconomyClass(business);
                                        }
                                    }
                                    cout << "THE AMOUNT CHAGRED FROM YOUR BANK IS: Rs. " << FlightPayments(flightNumber, numberofSeats) << endl;
                                    break;
                                }
                                else
                                {
                                    cout << "SORRY YOU DON'T HAVE A VISA." << endl;
                                    break;
                                }
                            }
                            else
                            {
                                cout << "SORRY YOU DON'T HAVE A PASSPORT." << endl;
                                break;
                            }
                        }
                        else
                        {
                            cout << "SORRY BUT THE FLIGHT HAS BEEN SUSPENDED AS DUE TO COVID RESTRICTIONS." << endl;
                            break;
                        }
                    }
                }
                else
                {
                    cout << "THE FLIGHT HAS ALREADY LANDED." << endl;
                    break;
                }
            }
            else
            {
                if (i == 15)
                {
                    cout << "NO SUCH FLIGHT IS SCHEDULES." << endl;
                }
            }
        }
    }

    // This function is used to cancel seats.
    void CancelSeats()
    {
        string flightnumber = "";
        int numberofSeats = 0;
        int rows = 0;
        int cols = 0;
        double MoneyTo_beRetured = 0;
        const double Penalty_Cancellation = 0.25;

        cin.ignore();
        cout << "ENTER THE FLIGHT NUMBER OF FROM WHICH YOU WANT TO CANCEL THE SEATS." << endl;
        getline(cin, flightnumber);
        cout << "THE FLIGHT NUMBER IS: " << passenger.getFlightNumber() << endl;
        if (passenger.getFlightNumber() == flightnumber)
        {
            cout << "ENTER THE NUMBER OF SEATS THAT YOU WANT TO CANCEL." << endl;
            cin >> numberofSeats;

            for (int i = 0; i < numberofSeats; i++)
            {
                cout << "ENTER THE ROWS AND COLUMNS." << endl;
                cin >> rows >> cols;

                if (passenger.getSeats(i).getRows() == rows && passenger.getSeats(i).getCols() == cols)
                {
                    airport.airplanes[i].number_Seats[rows][cols] = 'A';
                    passenger.RemoveSeats(rows, cols);
                    MoneyTo_beRetured = passenger.getAccountBalance() + (TotalCostofFlight - (TotalCostofFlight * Penalty_Cancellation));
                    passenger.setAccountBalance(MoneyTo_beRetured);

                    if (rows != 5)
                    {
                        economy++;
                        airport.airplanes[i].flights.setNumberofPassengerEconomyClass(economy);
                    }
                    else
                    {
                        business++;
                        airport.airplanes[i].flights.setNumberofPassengerEconomyClass(business);
                    }

                    cout << "YOUR SEATS HAVE BEE SUCCESSFULLY CANCELLED." << endl;
                    cout << "YOUR ACCOUNT BALANCE HAS ALSO BEEN SUCCESFULLY UPDATED BUT WITH A 25% PENALTY." << endl;
                    cout << "YOUR ACCOUNT BALANCE IS NOW Rs. " << passenger.getAccountBalance() << endl;
                }
                else
                {
                    cout << "YOU DIDNOT BOOK THESE SEATS." << endl;
                    break;
                }
            }
        }
        else
        {
            cout << "NO SUCH FLIGHT NUMBER EXISTS." << endl;
        }
    }
};

// This function is the getter for password. It also hides the password when it is entered.
string getPassword()
{
    string password = "";
    char individualCharacterofPassword = '\0';

    while (1)
    {
        individualCharacterofPassword = getch();

        if (individualCharacterofPassword == '\b' && password.length() >= 1)
        {
            cout << "\b \b";
            password.pop_back();
        }
        else if (individualCharacterofPassword == '\r')
        {
            password += '\0';
            break;
        }
        else
        {
            password += individualCharacterofPassword;
            cout << "*";
        }
    }

    return password;
}

// This function is used to validate the email address.
bool EmailAdressValidation(string EmailAddress)
{
    int IndexOfAT = 0, IndexOfFullStop = 0;
    bool is_EmailAddressValid = false;
    if ((EmailAddress[0] >= 'a' && EmailAddress[0] <= 'z') || (EmailAddress[0] >= 'A' && EmailAddress[0] <= 'Z'))
    {
        for (int i = 0; EmailAddress[i] != '\0'; i++)
        {
            if (EmailAddress[i] == '@')
            {
                IndexOfAT = i;
                break;
            }
        }

        for (int i = 0; EmailAddress[i] != '\0'; i++)
        {
            if (EmailAddress[i] == '.')
            {
                IndexOfFullStop = i;
                break;
            }
        }

        if (IndexOfAT < IndexOfFullStop)
        {
            is_EmailAddressValid = true;
        }
    }

    return is_EmailAddressValid;
}

// This function is used to validate the phone number.
bool PhoneNumberValidation(string PhoneNumber)
{
    bool is_PhoneNumberValid = false;
    if (PhoneNumber[0] == '0' && PhoneNumber[1] == '3' && PhoneNumber.length() == 11)
    {
        is_PhoneNumberValid = true;
    }
    return is_PhoneNumberValid;
}

int main()
{
    // ISLAMABAD NORTH AIRPORT.
    Flights flight1_L_ISLN("800", "700", "DEPARTURE", "ISLAMABAD", "LAHORE", "100", false, "LOCAL");
    Flights flight2_L_ISLN("900", "800", "DEPARTURE", "ISLAMABAD", "LAHORE", "100", false, "LOCAL");
    Flights flight3_L_ISLN("1100", "800", "DEPARTURE", "ISLAMABAD", "QUETTA", "300", false, "LOCAL");
    Flights flight4_L_ISLN("1200", "1100", "DEPARTURE", "ISLAMABAD", "KARACHI", "100", false, "LOCAL");
    Flights flight5_L_ISLN("1400", "1300", "DEPARTURE", "ISLAMABAD", "PESHAWAR", "100", false, "LOCAL");
    Flights flight6_L_ISLN("1400", "1500", "DEPARTURE", "ISLAMABAD", "PESHAWAR", "100", false, "LOCAL");
    Flights flight7_L_ISLN("1600", "1500", "DEPARTURE", "ISLAMABAD", "LAHORE", "100", false, "LOCAL");
    Flights flight8_L_ISLN("1700", "1600", "DEPARTURE", "ISLAMABAD", "LAHORE", "100", false, "LOCAL");
    Flights flight9_L_ISLN("2000", "1800", "DEPARTURE", "ISLAMABAD", "QUETTA", "200", false, "LOCAL");
    Flights flight10_L_ISLN("2100", "2000", "DEPARTURE", "ISLAMABAD", "KARACHI", "100", false, "LOCAL");

    Flights flight1_I_ISLN("1000", "200", "DEPARTURE", "ISLAMABAD", "LONDON", "800", false, "INTERNATIONAL");
    Flights flight2_I_ISLN("1200", "400", "DEPARTURE", "ISLAMABAD", "NEW YORK", "800", false, "INTERNATIONAL");
    Flights flight3_I_ISLN("1400", "600", "DEPARTURE", "ISLAMABAD", "PARIS", "800", false, "INTERNATIONAL");
    Flights flight4_I_ISLN("1800", "900", "DEPARTURE", "ISLAMABAD", "BEIJING", "800", false, "INTERNATIONAL");
    Flights flight5_I_ISLN("2000", "1700", "DEPARTURE", "ISLAMABAD", "DUBAI", "300", false, "INTERNATIONAL");

    Airplanes airplane1_ISLN("ISLN_L1", "LOCAL", flight1_L_ISLN);
    Airplanes airplane2_ISLN("ISLN_L2", "LOCAL", flight2_L_ISLN);
    Airplanes airplane3_ISLN("ISLN_L3", "LOCAL", flight3_L_ISLN);
    Airplanes airplane4_ISLN("ISLN_L4", "LOCAL", flight4_L_ISLN);
    Airplanes airplane5_ISLN("ISLN_L5", "LOCAL", flight5_L_ISLN);
    Airplanes airplane6_ISLN("ISLN_L6", "LOCAL", flight6_L_ISLN);
    Airplanes airplane7_ISLN("ISLN_L7", "LOCAL", flight7_L_ISLN);
    Airplanes airplane8_ISLN("ISLN_L8", "LOCAL", flight8_L_ISLN);
    Airplanes airplane9_ISLN("ISLN_L9", "LOCAL", flight9_L_ISLN);
    Airplanes airplane10_ISLN("ISLN_L10", "LOCAL", flight10_L_ISLN);

    Airplanes airplane11_ISLN("ISLN_I1", "INTERNATIONAL", flight1_I_ISLN);
    Airplanes airplane12_ISLN("ISLN_I2", "INTERNATIONAL", flight2_I_ISLN);
    Airplanes airplane13_ISLN("ISLN_I3", "INTERNATIONAL", flight3_I_ISLN);
    Airplanes airplane14_ISLN("ISLN_I4", "INTERNATIONAL", flight4_I_ISLN);
    Airplanes airplane15_ISLN("ISLN_I5", "INTERNATIONAL", flight5_I_ISLN);

    Airport_FlightManagemnet ISL_NORTH("ISLAMABAD NORTH AIRPORT");

    ISL_NORTH.AddPlanes(airplane1_ISLN);
    ISL_NORTH.AddPlanes(airplane2_ISLN);
    ISL_NORTH.AddPlanes(airplane3_ISLN);
    ISL_NORTH.AddPlanes(airplane4_ISLN);
    ISL_NORTH.AddPlanes(airplane5_ISLN);
    ISL_NORTH.AddPlanes(airplane6_ISLN);
    ISL_NORTH.AddPlanes(airplane7_ISLN);
    ISL_NORTH.AddPlanes(airplane8_ISLN);
    ISL_NORTH.AddPlanes(airplane9_ISLN);

    ISL_NORTH.AddPlanes(airplane10_ISLN);
    ISL_NORTH.AddPlanes(airplane11_ISLN);
    ISL_NORTH.AddPlanes(airplane12_ISLN);
    ISL_NORTH.AddPlanes(airplane13_ISLN);
    ISL_NORTH.AddPlanes(airplane14_ISLN);
    ISL_NORTH.AddPlanes(airplane15_ISLN);

    // ISLAMABAD SOUTH AIRPORT.
    Flights flight1_L_ISLS("1000", "900", "DEPARTURE", "ISLAMABAD", "LAHORE", "100", false, "LOCAL");
    Flights flight2_L_ISLS("1100", "1000", "DEPARTURE", "ISLAMABAD", "LAHORE", "100", false, "LOCAL");
    Flights flight3_L_ISLS("1300", "1100", "DEPARTURE", "ISLAMABAD", "QUETTA", "200", false, "LOCAL");
    Flights flight4_L_ISLS("1400", "1300", "DEPARTURE", "ISLAMABAD", "KARACHI", "100", false, "LOCAL");
    Flights flight5_L_ISLS("1500", "1400", "DEPARTURE", "ISLAMABAD", "PESHAWAR", "100", false, "LOCAL");
    Flights flight6_L_ISLS("1600", "1500", "DEPARTURE", "ISLAMABAD", "PESHAWAR", "100", false, "LOCAL");
    Flights flight7_L_ISLS("1700", "1600", "DEPARTURE", "ISLAMABAD", "LAHORE", "100", false, "LOCAL");
    Flights flight8_L_ISLS("1900", "1800", "DEPARTURE", "ISLAMABAD", "LAHORE", "100", false, "LOCAL");
    Flights flight9_L_ISLS("2000", "1800", "DEPARTURE", "ISLAMABAD", "QUETTA", "200", false, "LOCAL");
    Flights flight10_L_ISLS("2100", "2000", "DEPARTURE", "ISLAMABAD", "KARACHI", "100", false, "LOCAL");

    Flights flight1_I_ISLS("1000", "200", "DEPARTURE", "ISLAMABAD", "TOKOYO", "800", false, "INTERNATIONAL");
    Flights flight2_I_ISLS("1200", "400", "DEPARTURE", "ISLAMABAD", "AUSTRIA", "700", true, "INTERNATIONAL");
    Flights flight3_I_ISLS("1400", "600", "DEPARTURE", "ISLAMABAD", "BELIGUIM", "800", false, "INTERNATIONAL");
    Flights flight4_I_ISLS("1800", "900", "DEPARTURE", "ISLAMABAD", "KINGDOM OF SAUDIA ARABIA", "800", false, "INTERNATIONAL");
    Flights flight5_I_ISLS("2000", "1700", "DEPARTURE", "ISLAMABAD", "GERMANY", "300", false, "INTERNATIONAL");

    Airplanes airplane1_ISLS("ISLS_L1", "LOCAL", flight1_L_ISLS);
    Airplanes airplane2_ISLS("ISLS_L2", "LOCAL", flight2_L_ISLS);
    Airplanes airplane3_ISLS("ISLS_L3", "LOCAL", flight3_L_ISLS);
    Airplanes airplane4_ISLS("ISLS_L4", "LOCAL", flight4_L_ISLS);
    Airplanes airplane5_ISLS("ISLS_L5", "LOCAL", flight5_L_ISLS);
    Airplanes airplane6_ISLS("ISLS_L6", "LOCAL", flight6_L_ISLS);
    Airplanes airplane7_ISLS("ISLS_L7", "LOCAL", flight7_L_ISLS);
    Airplanes airplane8_ISLS("ISLS_L8", "LOCAL", flight8_L_ISLS);
    Airplanes airplane9_ISLS("ISLS_L9", "LOCAL", flight9_L_ISLS);
    Airplanes airplane10_ISLS("ISLS_L10", "LOCAL", flight10_L_ISLS);

    Airplanes airplane11_ISLS("ISLS_I1", "INTERNATIONAL", flight1_I_ISLS);
    Airplanes airplane12_ISLS("ISLS_I2", "INTERNATIONAL", flight2_I_ISLS);
    Airplanes airplane13_ISLS("ISLS_I3", "INTERNATIONAL", flight3_I_ISLS);
    Airplanes airplane14_ISLS("ISLS_I4", "INTERNATIONAL", flight4_I_ISLS);
    Airplanes airplane15_ISLS("ISLS_I5", "INTERNATIONAL", flight5_I_ISLS);

    Airport_FlightManagemnet ISL_SOUTH("ISLAMABAD SOUTH AIRPORT");

    ISL_SOUTH.AddPlanes(airplane1_ISLS);
    ISL_SOUTH.AddPlanes(airplane2_ISLS);
    ISL_SOUTH.AddPlanes(airplane3_ISLS);
    ISL_SOUTH.AddPlanes(airplane4_ISLS);
    ISL_SOUTH.AddPlanes(airplane5_ISLS);
    ISL_SOUTH.AddPlanes(airplane6_ISLS);
    ISL_SOUTH.AddPlanes(airplane7_ISLS);
    ISL_SOUTH.AddPlanes(airplane8_ISLS);
    ISL_SOUTH.AddPlanes(airplane9_ISLS);
    ISL_SOUTH.AddPlanes(airplane10_ISLS);
    ISL_SOUTH.AddPlanes(airplane11_ISLS);
    ISL_SOUTH.AddPlanes(airplane12_ISLS);
    ISL_SOUTH.AddPlanes(airplane13_ISLS);
    ISL_SOUTH.AddPlanes(airplane14_ISLS);
    ISL_SOUTH.AddPlanes(airplane15_ISLS);

    // LAHORE NORTH AIRPORT.

    Flights flight1_L_LHRN("700", "600", "DEPARTURE", "LAHORE", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight2_L_LHRN("800", "700", "DEPARTURE", "LAHORE", "PESHAWAR", "100", false, "LOCAL");
    Flights flight3_L_LHRN("1100", "900", "DEPARTURE", "LAHORE", "QUETTA", "200", false, "LOCAL");
    Flights flight4_L_LHRN("1300", "1100", "DEPARTURE", "LAHORE", "KARACHI", "200", false, "LOCAL");
    Flights flight5_L_LHRN("1300", "1200", "DEPARTURE", "LAHORE", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight6_L_LHRN("1400", "1300", "DEPARTURE", "LAHORE", "PESHAWAR", "100", false, "LOCAL");
    Flights flight7_L_LHRN("1700", "1500", "DEPARTURE", "LAHORE", "QUETTA", "200", false, "LOCAL");
    Flights flight8_L_LHRN("2000", "1800", "DEPARTURE", "LAHORE", "KARACHI", "200", false, "LOCAL");
    Flights flight9_L_LHRN("2000", "1800", "DEPARTURE", "LAHORE", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight10_L_LHRN("2100", "2000", "DEPARTURE", "LAHORE", "PESHAWAR", "100", false, "LOCAL");

    Flights flight1_I_LHRN("1200", "900", "DEPARTURE", "LAHORE", "DUBAI", "300", false, "INTERNATIONAL");
    Flights flight2_I_LHRN("1100", "500", "DEPARTURE", "LAHORE", "TURKEY", "600", true, "INTERNATIONAL");
    Flights flight3_I_LHRN("2000", "1100", "DEPARTURE", "LAHORE", "UNITED KINDGOM", "900", false, "INTERNATIONAL");
    Flights flight4_I_LHRN("1800", "1400", "DEPARTURE", "LAHORE", "KINGDOM OF SAUDIA ARABIA", "400", false, "INTERNATIONAL");
    Flights flight5_I_LHRN("2000", "1500", "DEPARTURE", "LAHORE", "MALAYSIA", "500", false, "INTERNATIONAL");

    Airplanes airplane1_LHRN("LHRN_L1", "LOCAL", flight1_L_LHRN);
    Airplanes airplane2_LHRN("LHRN_L2", "LOCAL", flight2_L_LHRN);
    Airplanes airplane3_LHRN("LHRN_L3", "LOCAL", flight3_L_LHRN);
    Airplanes airplane4_LHRN("LHRN_L4", "LOCAL", flight4_L_LHRN);
    Airplanes airplane5_LHRN("LHRN_L5", "LOCAL", flight5_L_LHRN);
    Airplanes airplane6_LHRN("LHRN_L6", "LOCAL", flight6_L_LHRN);
    Airplanes airplane7_LHRN("LHRN_L7", "LOCAL", flight7_L_LHRN);
    Airplanes airplane8_LHRN("LHRN_L8", "LOCAL", flight8_L_LHRN);
    Airplanes airplane9_LHRN("LHRN_L9", "LOCAL", flight9_L_LHRN);
    Airplanes airplane10_LHRN("LHRN_L10", "LOCAL", flight10_L_LHRN);

    Airplanes airplane11_LHRN("LHRN_I1", "INTERNATIONAL", flight1_I_LHRN);
    Airplanes airplane12_LHRN("LHRN_I2", "INTERNATIONAL", flight2_I_LHRN);
    Airplanes airplane13_LHRN("LHRN_I3", "INTERNATIONAL", flight3_I_LHRN);
    Airplanes airplane14_LHRN("LHRN_I4", "INTERNATIONAL", flight4_I_LHRN);
    Airplanes airplane15_LHRN("LHRN_I5", "INTERNATIONAL", flight5_I_LHRN);

    Airport_FlightManagemnet LHR_NORTH("LAHORE NORTH AIRPORT");

    LHR_NORTH.AddPlanes(airplane1_LHRN);
    LHR_NORTH.AddPlanes(airplane2_LHRN);
    LHR_NORTH.AddPlanes(airplane3_LHRN);
    LHR_NORTH.AddPlanes(airplane4_LHRN);
    LHR_NORTH.AddPlanes(airplane5_LHRN);
    LHR_NORTH.AddPlanes(airplane6_LHRN);
    LHR_NORTH.AddPlanes(airplane7_LHRN);
    LHR_NORTH.AddPlanes(airplane8_LHRN);
    LHR_NORTH.AddPlanes(airplane9_LHRN);
    LHR_NORTH.AddPlanes(airplane10_LHRN);
    LHR_NORTH.AddPlanes(airplane11_LHRN);
    LHR_NORTH.AddPlanes(airplane12_LHRN);
    LHR_NORTH.AddPlanes(airplane13_LHRN);
    LHR_NORTH.AddPlanes(airplane14_LHRN);
    LHR_NORTH.AddPlanes(airplane15_LHRN);

    // LAHORE SOUTH AIRPORT.

    Flights flight1_L_LHRS("900", "800", "DEPARTURE", "LAHORE", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight2_L_LHRS("1000", "900", "DEPARTURE", "LAHORE", "PESHAWAR", "100", false, "LOCAL");
    Flights flight3_L_LHRS("1200", "1000", "DEPARTURE", "LAHORE", "QUETTA", "200", false, "LOCAL");
    Flights flight4_L_LHRS("1400", "1200", "DEPARTURE", "LAHORE", "KARACHI", "200", false, "LOCAL");
    Flights flight5_L_LHRS("1300", "1200", "DEPARTURE", "LAHORE", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight6_L_LHRS("1400", "1300", "DEPARTURE", "LAHORE", "PESHAWAR", "100", false, "LOCAL");
    Flights flight7_L_LHRS("1500", "1300", "DEPARTURE", "LAHORE", "QUETTA", "200", false, "LOCAL");
    Flights flight8_L_LHRS("1800", "1600", "DEPARTURE", "LAHORE", "KARACHI", "200", false, "LOCAL");
    Flights flight9_L_LHRS("1800", "1700", "DEPARTURE", "LAHORE", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight10_L_LHRS("1900", "1800", "DEPARTURE", "LAHORE", "PESHAWAR", "100", false, "LOCAL");

    Flights flight1_I_LHRS("2400", "1000", "DEPARTURE", "LAHORE", "NEW YORK", "1400", false, "INTERNATIONAL");
    Flights flight2_I_LHRS("1000", "300", "DEPARTURE", "LAHORE", "NORTH KOREA", "700", true, "INTERNATIONAL");
    Flights flight3_I_LHRS("1400", "800", "DEPARTURE", "LAHORE", "CHINA", "600", false, "INTERNATIONAL");
    Flights flight4_I_LHRS("1900", "1400", "DEPARTURE", "LAHORE", "TURKEY", "500", false, "INTERNATIONAL");
    Flights flight5_I_LHRS("2000", "1500", "DEPARTURE", "LAHORE", "MALAYSIA", "500", false, "INTERNATIONAL");

    Airplanes airplane1_LHRS("LHRS_L1", "LOCAL", flight1_L_LHRN);
    Airplanes airplane2_LHRS("LHRS_L2", "LOCAL", flight2_L_LHRN);
    Airplanes airplane3_LHRS("LHRS_L3", "LOCAL", flight3_L_LHRN);
    Airplanes airplane4_LHRS("LHRS_L4", "LOCAL", flight4_L_LHRN);
    Airplanes airplane5_LHRS("LHRS_L5", "LOCAL", flight5_L_LHRN);
    Airplanes airplane6_LHRS("LHRS_L6", "LOCAL", flight6_L_LHRN);
    Airplanes airplane7_LHRS("LHRS_L7", "LOCAL", flight7_L_LHRN);
    Airplanes airplane8_LHRS("LHRS_L8", "LOCAL", flight8_L_LHRN);
    Airplanes airplane9_LHRS("LHRS_L9", "LOCAL", flight9_L_LHRN);
    Airplanes airplane10_LHRS("LHRS_L10", "LOCAL", flight10_L_LHRN);

    Airplanes airplane11_LHRS("LHRS_I1", "INTERNATIONAL", flight1_I_LHRN);
    Airplanes airplane12_LHRS("LHRS_I2", "INTERNATIONAL", flight2_I_LHRN);
    Airplanes airplane13_LHRS("LHRS_I3", "INTERNATIONAL", flight3_I_LHRN);
    Airplanes airplane14_LHRS("LHRS_I4", "INTERNATIONAL", flight4_I_LHRN);
    Airplanes airplane15_LHRS("LHRS_I5", "INTERNATIONAL", flight5_I_LHRN);

    Airport_FlightManagemnet LHR_SOUTH("LAHORE SOUTH AIRPORT");

    LHR_SOUTH.AddPlanes(airplane1_LHRS);
    LHR_SOUTH.AddPlanes(airplane2_LHRS);
    LHR_SOUTH.AddPlanes(airplane3_LHRS);
    LHR_SOUTH.AddPlanes(airplane4_LHRS);
    LHR_SOUTH.AddPlanes(airplane5_LHRS);
    LHR_SOUTH.AddPlanes(airplane6_LHRS);
    LHR_SOUTH.AddPlanes(airplane7_LHRS);
    LHR_SOUTH.AddPlanes(airplane8_LHRS);
    LHR_SOUTH.AddPlanes(airplane9_LHRS);
    LHR_SOUTH.AddPlanes(airplane10_LHRS);
    LHR_SOUTH.AddPlanes(airplane11_LHRS);
    LHR_SOUTH.AddPlanes(airplane12_LHRS);
    LHR_SOUTH.AddPlanes(airplane13_LHRS);
    LHR_SOUTH.AddPlanes(airplane14_LHRS);
    LHR_SOUTH.AddPlanes(airplane15_LHRS);

    // KARACHI NORTH AIRPORT.

    Flights flight1_L_KHIN("800", "600", "DEPARTURE", "KARACHI", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight2_L_KHIN("900", "700", "DEPARTURE", "KARACHI", "LAHORE", "200", false, "LOCAL");
    Flights flight3_L_KHIN("900", "800", "DEPARTURE", "KARACHI", "QUETTA", "100", false, "LOCAL");
    Flights flight4_L_KHIN("1100", "900", "DEPARTURE", "KARACHI", "PESHAWAR", "200", false, "LOCAL");
    Flights flight5_L_KHIN("1200", "1000", "DEPARTURE", "KARACHI", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight6_L_KHIN("1300", "1100", "DEPARTURE", "KARACHI", "LAHORE", "200", false, "LOCAL");
    Flights flight7_L_KHIN("1300", "1200", "DEPARTURE", "KARACHI", "QUETTA", "100", false, "LOCAL");
    Flights flight8_L_KHIN("1500", "1300", "DEPARTURE", "KARACHI", "PESHAWAR", "200", false, "LOCAL");
    Flights flight9_L_KHIN("1600", "1400", "DEPARTURE", "KARACHI", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight10_L_KHIN("1700", "1500", "DEPARTURE", "KARACHI", "LAHORE", "200", false, "LOCAL");

    Flights flight1_I_KHIN("1800", "1600", "DEPARTURE", "KARACHI", "DUBAI", "200", false, "INTERNATIONAL");
    Flights flight2_I_KHIN("2400", "1700", "DEPARTURE", "KARACHI", "BANGKOK", "700", true, "INTERNATIONAL");
    Flights flight3_I_KHIN("2200", "1800", "DEPARTURE", "KARACHI", "KINDGOM OF SAUDIA ARABIA", "400", false, "INTERNATIONAL");
    Flights flight4_I_KHIN("2100", "1900", "DEPARTURE", "KARACHI", "TURKEY", "200", false, "INTERNATIONAL");
    Flights flight5_I_KHIN("2400", "2000", "DEPARTURE", "KARACHI", "MALAYSIA", "400", false, "INTERNATIONAL");

    Airplanes airplane1_KHIN("KHIN_L1", "LOCAL", flight1_L_LHRN);
    Airplanes airplane2_KHIN("KHIN_L2", "LOCAL", flight2_L_LHRN);
    Airplanes airplane3_KHIN("KHIN_L3", "LOCAL", flight3_L_LHRN);
    Airplanes airplane4_KHIN("KHIN_L4", "LOCAL", flight4_L_LHRN);
    Airplanes airplane5_KHIN("KHIN_L5", "LOCAL", flight5_L_LHRN);
    Airplanes airplane6_KHIN("KHIN_L6", "LOCAL", flight6_L_LHRN);
    Airplanes airplane7_KHIN("KHIN_L7", "LOCAL", flight7_L_LHRN);
    Airplanes airplane8_KHIN("KHIN_L8", "LOCAL", flight8_L_LHRN);
    Airplanes airplane9_KHIN("KHIN_L9", "LOCAL", flight9_L_LHRN);
    Airplanes airplane10_KHIN("KHIN_L10", "LOCAL", flight10_L_LHRN);

    Airplanes airplane11_KHIN("KHIN_I1", "INTERNATIONAL", flight1_I_LHRN);
    Airplanes airplane12_KHIN("KHIN_I2", "INTERNATIONAL", flight2_I_LHRN);
    Airplanes airplane13_KHIN("KHIN_I3", "INTERNATIONAL", flight3_I_LHRN);
    Airplanes airplane14_KHIN("KHIN_I4", "INTERNATIONAL", flight4_I_LHRN);
    Airplanes airplane15_KHIN("KHIN_I5", "INTERNATIONAL", flight5_I_LHRN);

    Airport_FlightManagemnet KHI_NORTH("KARACHI NORTH AIRPORT");

    KHI_NORTH.AddPlanes(airplane1_KHIN);
    KHI_NORTH.AddPlanes(airplane2_KHIN);
    KHI_NORTH.AddPlanes(airplane3_KHIN);
    KHI_NORTH.AddPlanes(airplane4_KHIN);
    KHI_NORTH.AddPlanes(airplane5_KHIN);
    KHI_NORTH.AddPlanes(airplane6_KHIN);
    KHI_NORTH.AddPlanes(airplane7_KHIN);
    KHI_NORTH.AddPlanes(airplane8_KHIN);
    KHI_NORTH.AddPlanes(airplane9_KHIN);
    KHI_NORTH.AddPlanes(airplane10_KHIN);
    KHI_NORTH.AddPlanes(airplane11_KHIN);
    KHI_NORTH.AddPlanes(airplane12_KHIN);
    KHI_NORTH.AddPlanes(airplane13_KHIN);
    KHI_NORTH.AddPlanes(airplane14_KHIN);
    KHI_NORTH.AddPlanes(airplane15_KHIN);

    // KARACHI SOUTH AIRPORT.

    Flights flight1_L_KHIS("1000", "800", "DEPARTURE", "KARACHI", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight2_L_KHIS("1100", "900", "DEPARTURE", "KARACHI", "LAHORE", "300", false, "LOCAL");
    Flights flight3_L_KHIS("1100", "1000", "DEPARTURE", "KARACHI", "QUETTA", "100", false, "LOCAL");
    Flights flight4_L_KHIS("1300", "1100", "DEPARTURE", "KARACHI", "PESHAWAR", "200", false, "LOCAL");
    Flights flight5_L_KHIS("1400", "1200", "DEPARTURE", "KARACHI", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight6_L_KHIS("1500", "1300", "DEPARTURE", "KARACHI", "LAHORE", "200", false, "LOCAL");
    Flights flight7_L_KHIS("1500", "1400", "DEPARTURE", "KARACHI", "QUETTA", "100", false, "LOCAL");
    Flights flight8_L_KHIS("1700", "1500", "DEPARTURE", "KARACHI", "PESHAWAR", "200", false, "LOCAL");
    Flights flight9_L_KHIS("1800", "1600", "DEPARTURE", "KARACHI", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight10_L_KHIS("1900", "1700", "DEPARTURE", "KARACHI", "LAHORE", "200", false, "LOCAL");

    Flights flight1_I_KHIS("2000", "1800", "DEPARTURE", "KARACHI", "DUBAI", "200", false, "INTERNATIONAL");
    Flights flight2_I_KHIS("2000", "1900", "DEPARTURE", "KARACHI", "BANGKOK", "100", true, "INTERNATIONAL");
    Flights flight3_I_KHIS("2400", "2000", "DEPARTURE", "KARACHI", "KINDGOM OF SAUDIA ARABIA", "400", false, "INTERNATIONAL");
    Flights flight4_I_KHIS("2400", "2100", "DEPARTURE", "KARACHI", "TURKEY", "400", false, "INTERNATIONAL");
    Flights flight5_I_KHIS("2400", "2200", "DEPARTURE", "KARACHI", "MALAYSIA", "200", false, "INTERNATIONAL");

    Airplanes airplane1_KHIS("KHIS_L1", "LOCAL", flight1_L_KHIS);
    Airplanes airplane2_KHIS("KHIS_L2", "LOCAL", flight2_L_KHIS);
    Airplanes airplane3_KHIS("KHIS_L3", "LOCAL", flight3_L_KHIS);
    Airplanes airplane4_KHIS("KHIS_L4", "LOCAL", flight4_L_KHIS);
    Airplanes airplane5_KHIS("KHIS_L5", "LOCAL", flight5_L_KHIS);
    Airplanes airplane6_KHIS("KHIS_L6", "LOCAL", flight6_L_KHIS);
    Airplanes airplane7_KHIS("KHIS_L7", "LOCAL", flight7_L_KHIS);
    Airplanes airplane8_KHIS("KHIS_L8", "LOCAL", flight8_L_KHIS);
    Airplanes airplane9_KHIS("KHIS_L9", "LOCAL", flight9_L_KHIS);
    Airplanes airplane10_KHIS("KHIS_L10", "LOCAL", flight10_L_KHIS);

    Airplanes airplane11_KHIS("KHIS_I1", "INTERNATIONAL", flight1_I_KHIS);
    Airplanes airplane12_KHIS("KHIS_I2", "INTERNATIONAL", flight2_I_KHIS);
    Airplanes airplane13_KHIS("KHIS_I3", "INTERNATIONAL", flight3_I_KHIS);
    Airplanes airplane14_KHIS("KHIS_I4", "INTERNATIONAL", flight4_I_KHIS);
    Airplanes airplane15_KHIS("KHIS_I5", "INTERNATIONAL", flight5_I_KHIS);

    Airport_FlightManagemnet KHI_SOUTH("KARACHI SOUTH AIRPORT");

    KHI_SOUTH.AddPlanes(airplane1_KHIS);
    KHI_SOUTH.AddPlanes(airplane2_KHIS);
    KHI_SOUTH.AddPlanes(airplane3_KHIS);
    KHI_SOUTH.AddPlanes(airplane4_KHIS);
    KHI_SOUTH.AddPlanes(airplane5_KHIS);
    KHI_SOUTH.AddPlanes(airplane6_KHIS);
    KHI_SOUTH.AddPlanes(airplane7_KHIS);
    KHI_SOUTH.AddPlanes(airplane8_KHIS);
    KHI_SOUTH.AddPlanes(airplane9_KHIS);
    KHI_SOUTH.AddPlanes(airplane10_KHIS);
    KHI_SOUTH.AddPlanes(airplane11_KHIS);
    KHI_SOUTH.AddPlanes(airplane12_KHIS);
    KHI_SOUTH.AddPlanes(airplane13_KHIS);
    KHI_SOUTH.AddPlanes(airplane14_KHIS);
    KHI_SOUTH.AddPlanes(airplane15_KHIS);

    // PESHAWAR SOUTH AIRPORT.

    Flights flight1_L_PEWS("700", "600", "DEPARTURE", "PESHAWAR", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight2_L_PEWS("800", "700", "DEPARTURE", "PESHAWAR", "LAHORE", "100", false, "LOCAL");
    Flights flight3_L_PEWS("1200", "800", "DEPARTURE", "PESHAWAR", "QUETTA", "400", false, "LOCAL");
    Flights flight4_L_PEWS("1100", "900", "DEPARTURE", "PESHAWAR", "KARACHI", "300", false, "LOCAL");
    Flights flight5_L_PEWS("1100", "1000", "DEPARTURE", "PESHAWAR", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight6_L_PEWS("1200", "1100", "DEPARTURE", "PESHAWAR", "LAHORE", "100", false, "LOCAL");
    Flights flight7_L_PEWS("1600", "1200", "DEPARTURE", "PESHAWAR", "QUETTA", "400", false, "LOCAL");
    Flights flight8_L_PEWS("1500", "1300", "DEPARTURE", "PESHAWAR", "KARACHI", "200", false, "LOCAL");
    Flights flight9_L_PEWS("1500", "1400", "DEPARTURE", "PESHAWAR", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight10_L_PEWS("1600", "1500", "DEPARTURE", "PESHAWAR", "LAHORE", "100", false, "LOCAL");

    Flights flight1_I_PEWS("2000", "1600", "DEPARTURE", "PESHAWAR", "DUBAI", "400", false, "INTERNATIONAL");
    Flights flight2_I_PEWS("2000", "1700", "DEPARTURE", "PESHAWAR", "BANGKOK", "300", true, "INTERNATIONAL");
    Flights flight3_I_PEWS("2400", "1800", "DEPARTURE", "PESHAWAR", "KINDGOM OF SAUDIA ARABIA", "600", false, "INTERNATIONAL");
    Flights flight4_I_PEWS("2400", "1900", "DEPARTURE", "PESHAWAR", "TURKEY", "500", false, "INTERNATIONAL");
    Flights flight5_I_PEWS("2400", "2000", "DEPARTURE", "PESHAWAR", "MALAYSIA", "400", false, "INTERNATIONAL");

    Airplanes airplane1_PEWS("PEWS_L1", "LOCAL", flight1_L_PEWS);
    Airplanes airplane2_PEWS("PEWS_L2", "LOCAL", flight2_L_PEWS);
    Airplanes airplane3_PEWS("PEWS_L3", "LOCAL", flight3_L_PEWS);
    Airplanes airplane4_PEWS("PEWS_L4", "LOCAL", flight4_L_PEWS);
    Airplanes airplane5_PEWS("PEWS_L5", "LOCAL", flight5_L_PEWS);
    Airplanes airplane6_PEWS("PEWS_L6", "LOCAL", flight6_L_PEWS);
    Airplanes airplane7_PEWS("PEWS_L7", "LOCAL", flight7_L_PEWS);
    Airplanes airplane8_PEWS("PEWS_L8", "LOCAL", flight8_L_PEWS);
    Airplanes airplane9_PEWS("PEWS_L9", "LOCAL", flight9_L_PEWS);
    Airplanes airplane10_PEWS("PEWS_L10", "LOCAL", flight10_L_PEWS);

    Airplanes airplane11_PEWS("PEWS_I1", "INTERNATIONAL", flight1_I_PEWS);
    Airplanes airplane12_PEWS("PEWS_I2", "INTERNATIONAL", flight2_I_PEWS);
    Airplanes airplane13_PEWS("PEWS_I3", "INTERNATIONAL", flight3_I_PEWS);
    Airplanes airplane14_PEWS("PEWS_I4", "INTERNATIONAL", flight4_I_PEWS);
    Airplanes airplane15_PEWS("PEWS_I5", "INTERNATIONAL", flight5_I_PEWS);

    Airport_FlightManagemnet PEW_SOUTH("PESHAWAR SOUTH AIRPORT");

    PEW_SOUTH.AddPlanes(airplane1_PEWS);
    PEW_SOUTH.AddPlanes(airplane2_PEWS);
    PEW_SOUTH.AddPlanes(airplane3_PEWS);
    PEW_SOUTH.AddPlanes(airplane4_PEWS);
    PEW_SOUTH.AddPlanes(airplane5_PEWS);
    PEW_SOUTH.AddPlanes(airplane6_PEWS);
    PEW_SOUTH.AddPlanes(airplane7_PEWS);
    PEW_SOUTH.AddPlanes(airplane8_PEWS);
    PEW_SOUTH.AddPlanes(airplane9_PEWS);
    PEW_SOUTH.AddPlanes(airplane10_PEWS);
    PEW_SOUTH.AddPlanes(airplane11_PEWS);
    PEW_SOUTH.AddPlanes(airplane12_PEWS);
    PEW_SOUTH.AddPlanes(airplane13_PEWS);
    PEW_SOUTH.AddPlanes(airplane14_PEWS);
    PEW_SOUTH.AddPlanes(airplane15_PEWS);

    // PESHAWAR NORTH AIRPORT.

    Flights flight1_L_PEWN("900", "800", "DEPARTURE", "PESHAWAR", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight2_L_PEWN("1000", "900", "DEPARTURE", "PESHAWAR", "LAHORE", "100", false, "LOCAL");
    Flights flight3_L_PEWN("1300", "1000", "DEPARTURE", "PESHAWAR", "QUETTA", "200", false, "LOCAL");
    Flights flight4_L_PEWN("1300", "1100", "DEPARTURE", "PESHAWAR", "KARACHI", "200", false, "LOCAL");
    Flights flight5_L_PEWN("1300", "1200", "DEPARTURE", "PESHAWAR", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight6_L_PEWN("1400", "1300", "DEPARTURE", "PESHAWAR", "LAHORE", "100", false, "LOCAL");
    Flights flight7_L_PEWN("1800", "1400", "DEPARTURE", "PESHAWAR", "QUETTA", "400", false, "LOCAL");
    Flights flight8_L_PEWN("1700", "1500", "DEPARTURE", "PESHAWAR", "KARACHI", "200", false, "LOCAL");
    Flights flight9_L_PEWN("1700", "1600", "DEPARTURE", "PESHAWAR", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight10_L_PEWN("1800", "1700", "DEPARTURE", "PESHAWAR", "LAHORE", "100", false, "LOCAL");

    Flights flight1_I_PEWN("2000", "1800", "DEPARTURE", "PESHAWAR", "DUBAI", "200", false, "INTERNATIONAL");
    Flights flight2_I_PEWN("2000", "1900", "DEPARTURE", "PESHAWAR", "BANGKOK", "100", true, "INTERNATIONAL");
    Flights flight3_I_PEWN("2400", "2000", "DEPARTURE", "PESHAWAR", "KINDGOM OF SAUDIA ARABIA", "400", false, "INTERNATIONAL");
    Flights flight4_I_PEWN("2400", "2100", "DEPARTURE", "PESHAWAR", "TURKEY", "300", false, "INTERNATIONAL");
    Flights flight5_I_PEWN("2400", "2200", "DEPARTURE", "PESHAWAR", "MALAYSIA", "200", false, "INTERNATIONAL");

    Airplanes airplane1_PEWN("PEWN_L1", "LOCAL", flight1_L_PEWN);
    Airplanes airplane2_PEWN("PEWN_L2", "LOCAL", flight2_L_PEWN);
    Airplanes airplane3_PEWN("PEWN_L3", "LOCAL", flight3_L_PEWN);
    Airplanes airplane4_PEWN("PEWN_L4", "LOCAL", flight4_L_PEWN);
    Airplanes airplane5_PEWN("PEWN_L5", "LOCAL", flight5_L_PEWN);
    Airplanes airplane6_PEWN("PEWN_L6", "LOCAL", flight6_L_PEWN);
    Airplanes airplane7_PEWN("PEWN_L7", "LOCAL", flight7_L_PEWN);
    Airplanes airplane8_PEWN("PEWN_L8", "LOCAL", flight8_L_PEWN);
    Airplanes airplane9_PEWN("PEWN_L9", "LOCAL", flight9_L_PEWN);
    Airplanes airplane10_PEWN("PEWN_L10", "LOCAL", flight10_L_PEWN);

    Airplanes airplane11_PEWN("PEWN_I1", "INTERNATIONAL", flight1_I_PEWN);
    Airplanes airplane12_PEWN("PEWN_I2", "INTERNATIONAL", flight2_I_PEWN);
    Airplanes airplane13_PEWN("PEWN_I3", "INTERNATIONAL", flight3_I_PEWN);
    Airplanes airplane14_PEWN("PEWN_I4", "INTERNATIONAL", flight4_I_PEWN);
    Airplanes airplane15_PEWN("PEWN_I5", "INTERNATIONAL", flight5_I_PEWN);

    Airport_FlightManagemnet PEW_NORTH("PESHAWAR NORTH AIRPORT");

    PEW_NORTH.AddPlanes(airplane1_PEWN);
    PEW_NORTH.AddPlanes(airplane2_PEWN);
    PEW_NORTH.AddPlanes(airplane3_PEWN);
    PEW_NORTH.AddPlanes(airplane4_PEWN);
    PEW_NORTH.AddPlanes(airplane5_PEWN);
    PEW_NORTH.AddPlanes(airplane6_PEWN);
    PEW_NORTH.AddPlanes(airplane7_PEWN);
    PEW_NORTH.AddPlanes(airplane8_PEWN);
    PEW_NORTH.AddPlanes(airplane9_PEWN);
    PEW_NORTH.AddPlanes(airplane10_PEWN);
    PEW_NORTH.AddPlanes(airplane11_PEWN);
    PEW_NORTH.AddPlanes(airplane12_PEWN);
    PEW_NORTH.AddPlanes(airplane13_PEWN);
    PEW_NORTH.AddPlanes(airplane14_PEWN);
    PEW_NORTH.AddPlanes(airplane15_PEWN);

    // QUETTA SOUTH AIRPORT.

    Flights flight1_L_UETS("800", "600", "DEPARTURE", "QUETTA", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight2_L_UETS("900", "700", "DEPARTURE", "QUETTA", "LAHORE", "200", false, "LOCAL");
    Flights flight3_L_UETS("1200", "800", "DEPARTURE", "QUETTA", "PESHAWAR", "400", false, "LOCAL");
    Flights flight4_L_UETS("1100", "900", "DEPARTURE", "QUETTA", "KARACHI", "200", false, "LOCAL");
    Flights flight5_L_UETS("1200", "1000", "DEPARTURE", "QUETTA", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight6_L_UETS("1300", "1100", "DEPARTURE", "QUETTA", "LAHORE", "200", false, "LOCAL");
    Flights flight7_L_UETS("1600", "1200", "DEPARTURE", "QUETTA", "PESHAWAR", "400", false, "LOCAL");
    Flights flight8_L_UETS("1400", "1300", "DEPARTURE", "QUETTA", "KARACHI", "100", false, "LOCAL");
    Flights flight9_L_UETS("1600", "1400", "DEPARTURE", "QUETTA", "ISLAMABAD", "100", false, "LOCAL");
    Flights flight10_L_UETS("1700", "1500", "DEPARTURE", "QUETTA", "LAHORE", "200", false, "LOCAL");

    Flights flight1_I_UETS("2000", "1600", "DEPARTURE", "QUETTA", "DUBAI", "400", false, "INTERNATIONAL");
    Flights flight2_I_UETS("2000", "1700", "DEPARTURE", "QUETTA", "BANGKOK", "300", true, "INTERNATIONAL");
    Flights flight3_I_UETS("2400", "1800", "DEPARTURE", "QUETTA", "KINDGOM OF SAUDIA ARABIA", "400", false, "INTERNATIONAL");
    Flights flight4_I_UETS("2300", "1900", "DEPARTURE", "QUETTA", "TURKEY", "400", false, "INTERNATIONAL");
    Flights flight5_I_UETS("2200", "2000", "DEPARTURE", "QUETTA", "MALAYSIA", "200", false, "INTERNATIONAL");

    Airplanes airplane1_UETS("UETS_L1", "LOCAL", flight1_L_UETS);
    Airplanes airplane2_UETS("UETS_L2", "LOCAL", flight2_L_UETS);
    Airplanes airplane3_UETS("UETS_L3", "LOCAL", flight3_L_UETS);
    Airplanes airplane4_UETS("UETS_L4", "LOCAL", flight4_L_UETS);
    Airplanes airplane5_UETS("UETS_L5", "LOCAL", flight5_L_UETS);
    Airplanes airplane6_UETS("UETS_L6", "LOCAL", flight6_L_UETS);
    Airplanes airplane7_UETS("UETS_L7", "LOCAL", flight7_L_UETS);
    Airplanes airplane8_UETS("UETS_L8", "LOCAL", flight8_L_UETS);
    Airplanes airplane9_UETS("UETS_L9", "LOCAL", flight9_L_UETS);
    Airplanes airplane10_UETS("UETS_L10", "LOCAL", flight10_L_UETS);

    Airplanes airplane11_UETS("UETS_I1", "INTERNATIONAL", flight1_I_UETS);
    Airplanes airplane12_UETS("UETS_I2", "INTERNATIONAL", flight2_I_UETS);
    Airplanes airplane13_UETS("UETS_I3", "INTERNATIONAL", flight3_I_UETS);
    Airplanes airplane14_UETS("UETS_I4", "INTERNATIONAL", flight4_I_UETS);
    Airplanes airplane15_UETS("UETS_I5", "INTERNATIONAL", flight5_I_UETS);

    Airport_FlightManagemnet UET_SOUTH("QUETTA SOUTH AIRPORT");

    UET_SOUTH.AddPlanes(airplane1_UETS);
    UET_SOUTH.AddPlanes(airplane2_UETS);
    UET_SOUTH.AddPlanes(airplane3_UETS);
    UET_SOUTH.AddPlanes(airplane4_UETS);
    UET_SOUTH.AddPlanes(airplane5_UETS);
    UET_SOUTH.AddPlanes(airplane6_UETS);
    UET_SOUTH.AddPlanes(airplane7_UETS);
    UET_SOUTH.AddPlanes(airplane8_UETS);
    UET_SOUTH.AddPlanes(airplane9_UETS);
    UET_SOUTH.AddPlanes(airplane10_UETS);
    UET_SOUTH.AddPlanes(airplane11_UETS);
    UET_SOUTH.AddPlanes(airplane12_UETS);
    UET_SOUTH.AddPlanes(airplane13_UETS);
    UET_SOUTH.AddPlanes(airplane14_UETS);
    UET_SOUTH.AddPlanes(airplane15_UETS);

    // QUETTA NORTH AIRPORT.

    Flights flight1_L_UETN("1000", "800", "DEPARTURE", "QUETTA", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight2_L_UETN("1100", "900", "DEPARTURE", "QUETTA", "LAHORE", "200", false, "LOCAL");
    Flights flight3_L_UETN("1400", "1000", "DEPARTURE", "QUETTA", "PESHAWAR", "400", false, "LOCAL");
    Flights flight4_L_UETN("1200", "1100", "DEPARTURE", "QUETTA", "KARACHI", "100", false, "LOCAL");
    Flights flight5_L_UETN("1400", "1200", "DEPARTURE", "QUETTA", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight6_L_UETN("1400", "1300", "DEPARTURE", "QUETTA", "LAHORE", "100", false, "LOCAL");
    Flights flight7_L_UETN("1800", "1400", "DEPARTURE", "QUETTA", "PESHAWAR", "400", false, "LOCAL");
    Flights flight8_L_UETN("1600", "1500", "DEPARTURE", "QUETTA", "KARACHI", "100", false, "LOCAL");
    Flights flight9_L_UETN("1800", "1600", "DEPARTURE", "QUETTA", "ISLAMABAD", "200", false, "LOCAL");
    Flights flight10_L_UETN("1900", "1700", "DEPARTURE", "QUETTA", "LAHORE", "200", false, "LOCAL");

    Flights flight1_I_UETN("2200", "1800", "DEPARTURE", "QUETTA", "DUBAI", "400", false, "INTERNATIONAL");
    Flights flight2_I_UETN("2400", "1900", "DEPARTURE", "QUETTA", "BANGKOK", "500", true, "INTERNATIONAL");
    Flights flight3_I_UETN("2300", "2000", "DEPARTURE", "QUETTA", "KINDGOM OF SAUDIA ARABIA", "300", false, "INTERNATIONAL");
    Flights flight4_I_UETN("2400", "2100", "DEPARTURE", "QUETTA", "TURKEY", "300", false, "INTERNATIONAL");
    Flights flight5_I_UETN("2300", "2200", "DEPARTURE", "QUETTA", "MALAYSIA", "100", false, "INTERNATIONAL");

    Airplanes airplane1_UETN("UETN_L1", "LOCAL", flight1_L_UETN);
    Airplanes airplane2_UETN("UETN_L2", "LOCAL", flight2_L_UETN);
    Airplanes airplane3_UETN("UETN_L3", "LOCAL", flight3_L_UETN);
    Airplanes airplane4_UETN("UETN_L4", "LOCAL", flight4_L_UETN);
    Airplanes airplane5_UETN("UETN_L5", "LOCAL", flight5_L_UETN);
    Airplanes airplane6_UETN("UETN_L6", "LOCAL", flight6_L_UETN);
    Airplanes airplane7_UETN("UETN_L7", "LOCAL", flight7_L_UETN);
    Airplanes airplane8_UETN("UETN_L8", "LOCAL", flight8_L_UETN);
    Airplanes airplane9_UETN("UETN_L9", "LOCAL", flight9_L_UETN);
    Airplanes airplane10_UETN("UETN_L10", "LOCAL", flight10_L_UETN);

    Airplanes airplane11_UETN("UETN_I1", "INTERNATIONAL", flight1_I_UETN);
    Airplanes airplane12_UETN("UETN_I2", "INTERNATIONAL", flight2_I_UETN);
    Airplanes airplane13_UETN("UETN_I3", "INTERNATIONAL", flight3_I_UETN);
    Airplanes airplane14_UETN("UETN_I4", "INTERNATIONAL", flight4_I_UETN);
    Airplanes airplane15_UETN("UETN_I5", "INTERNATIONAL", flight5_I_UETN);

    Airport_FlightManagemnet UET_NORTH("QUETTA NORTH AIRPORT");

    UET_NORTH.AddPlanes(airplane1_UETN);
    UET_NORTH.AddPlanes(airplane2_UETN);
    UET_NORTH.AddPlanes(airplane3_UETN);
    UET_NORTH.AddPlanes(airplane4_UETN);
    UET_NORTH.AddPlanes(airplane5_UETN);
    UET_NORTH.AddPlanes(airplane6_UETN);
    UET_NORTH.AddPlanes(airplane7_UETN);
    UET_NORTH.AddPlanes(airplane8_UETN);
    UET_NORTH.AddPlanes(airplane9_UETN);
    UET_NORTH.AddPlanes(airplane10_UETN);
    UET_NORTH.AddPlanes(airplane11_UETN);
    UET_NORTH.AddPlanes(airplane12_UETN);
    UET_NORTH.AddPlanes(airplane13_UETN);
    UET_NORTH.AddPlanes(airplane14_UETN);
    UET_NORTH.AddPlanes(airplane15_UETN);

    cout << "---------------------------------WELCOME TO NUCES AIRLINE FLIGHT SYSTEM (NAFS)-------------------------------------" << endl;

    bool break_mainLoop = false;
    while (break_mainLoop == false)
    {
    MainMenu:
        int choice = 0;
        bool is_valid = false;
        while (is_valid == false)
        {
            // Try and Catch block.
            try
            {
                // Main Menu.
                cout << "HOW DO YOU WANT TO CONTINUE ON NAFS WEBSITE?" << endl;
                cout << "PRESS 1 TO CONTINUE AS A PASSENGER." << endl;
                cout << "PRESS 2 TO CONTINUE AS AN ADMIN." << endl;
                cout << "PRESS 3 TO EXIT." << endl;
                cin >> choice;
                if (choice < 1 || choice > 3)
                {
                    throw(10);
                }
                is_valid = true;
            }
            catch (int x)
            {
                cout << "INVALID INPUT." << endl;
            }
        }

        switch (choice)
        {
        case 1: // For Passengers.
        {
            bool break_passengerloop = false;
            int choice_passenger = 0;
            while (break_passengerloop == false)
            {
                // Passenger Menu.
                cout << "--------------------WELCOME TO NUCES AIRLINE FLIGHT SYSTEM----------------------" << endl;
                cout << "HOW WOULD YOU LIKE YOU CONTINUE DEAR PASSENGER:  " << endl;
                cout << "PRESS 1 TO REGISTER AS A PASSENGER IF YOU DONOT HAVE AN ACCOUNT." << endl;
                cout << "PRESS 2 TO LOGIN AS A PASSENGER IF YOU ALREADY HAVE AN ACCOUNT." << endl;
                cout << "PRESS 3 TO CHECK THE SCHEDULES OF THE RESPECTIVE AIRPORT." << endl;
                cout << "PRESS 4 TO RETURN TO THE MAIN MENU" << endl;
                cin >> choice_passenger;

                while (choice_passenger < 1 || choice_passenger > 4)
                {
                    cout << "INVALID INPUT." << endl;
                    cout << "HOW WOULD YOU LIKE YOU CONTINUE DEAR PASSENGER:  " << endl;
                    cout << "PRESS 1 TO REGISTER AS A PASSENGER IF YOU DONOT HAVE AN ACCOUNT." << endl;
                    cout << "PRESS 2 TO LOGIN AS A PASSENGER IF YOU ALREADY HAVE AN ACCOUNT." << endl;
                    cout << "PRESS 3 TO CHECK THE SCHEDULES OF THE RESPECTIVE AIRPORT." << endl;
                    cout << "PRESS 4 TO RETURN TO THE MAIN MENU." << endl;
                    cin >> choice_passenger;
                }

                switch (choice_passenger)
                {
                case 1:
                {
                    // Allows Passengers to register.
                    RegisteredPassengers r1("BOB", "paSword1@", "1234567890123", "BOB MARCO", "bobmarco@gmail.com", "03072801442", 30000000, "LOCAL", true);
                    RegisteredPassengers r2("JACOB", "PaSword1@", "4567890123456", "JACOB MARCEL", "jacobmarcel@gmail.com", "03072801442", 4500000, "LOCAL", true);
                    RegisteredPassengers r3("MAXWELL", "PaSword1@", "7890123456789", "MAXWELL ADAMS ", "maxwelladams@gmail.com", "03072801442", 8500000, "LOCAL", true);

                    string Name = "";
                    string EmailAddress = "";
                    string phoneNumber = "";
                    double accountbalance = 0.0;
                    string Passport = "";
                    bool stamp_visa = false;

                    cin.ignore();
                    cout << "PLEASE ENTER YOUR FULL NAME." << endl;
                    getline(cin, Name);
                    cout << "PLEASE ENTER YOUR EMAIL ADDRESS." << endl;
                    getline(cin, EmailAddress);
                    while (EmailAdressValidation(EmailAddress) == false)
                    {
                        cout << "THE EMAIL ADDRESS ENTERED IS INVALID. KINLDLY PLEASE ENTER YOUR EMAIL ADDRESS AGAIN" << endl;
                        getline(cin, EmailAddress);
                    }

                    cout << "PLEASE ENTER YOUR PHONE NUMBER." << endl;
                    getline(cin, phoneNumber);

                    while (PhoneNumberValidation(phoneNumber) == false)
                    {
                        cout << "THE PHONE NUMBER ENTERED IS INVALID. KINLDLY PLEASE ENTER YOUR PHONE NUMBER AGAIN" << endl;
                        getline(cin, phoneNumber);
                    }
                    cout << "PLEASE ENTER YOUR ACCOUNT BALANCE." << endl;
                    cin >> accountbalance;
                    cin.ignore();

                    cout << "PLEASE ENTER THE TYPE OF YOUR PASSPORT." << endl;
                    getline(cin, Passport);
                    while (Passport != "LOCAL" && Passport != "INTERNATIONAL")
                    {
                        cout << "THE INPUT IS INVALID. KINLDY PLEASE TYPE YES OR NO." << endl;
                        getline(cin, Passport);
                    }
                    cout << "PLEASE ENTER IF YOUR VISA HAS A STAMP." << endl;
                    cin >> stamp_visa;

                    while (stamp_visa != 1 && stamp_visa != 0)
                    {
                        cout << "INVALID INPUT" << endl;
                        cin >> stamp_visa;
                    }

                    Passenger P_1(Name, EmailAddress, phoneNumber, accountbalance, Passport, stamp_visa);
                    P_1.AddRegisteredPassengers(r1);
                    P_1.AddRegisteredPassengers(r2);
                    P_1.AddRegisteredPassengers(r3);

                    bool is_registered = P_1.RegistrationOfPassenger();
                    string Username = P_1.getUserName();
                    string password = P_1.getpassword();
                    string CNIC = P_1.getCNIC();

                    if (is_registered == true)
                    {
                        // Allows Passenger to choose the respective airport and then either book, cancel and view flight details.
                        cout << "YOU HAVE SUCCESSFULLY REGISTERED." << endl;
                        RegisteredPassengers r4(Username, password, CNIC, Name, EmailAddress, phoneNumber, accountbalance, Passport, stamp_visa);
                        cout << "CONGRAULATIONS! NOW THAT YOU ARE A REGISTERED PASSENGER OF NAFS." << endl;
                        int choice_registeredPassenger_airport = 0;
                        cout << "ENTER THE DESRIED AIRPORT: " << endl;
                        cout << "PRESS 1 FOR ISLAMABAD NORTH AIRPORT." << endl;
                        cout << "PRESS 2 FOR ISLAMABAD SOUTH AIRPORT." << endl;
                        cout << "PRESS 3 FOR LAHORE NORTH AIRPORT." << endl;
                        cout << "PRESS 4 FOR LAHORE SOUTH AIRPORT." << endl;
                        cout << "PRESS 5 FOR KARACHI NORTH AIRPORT." << endl;
                        cout << "PRESS 6 FOR KARACHI SOUTH AIRPORT." << endl;
                        cout << "PRESS 7 FOR PESHAWAR NORTH AIRPORT." << endl;
                        cout << "PRESS 8 FOR PESHAWAR SOUTH AIRPORT." << endl;
                        cout << "PRESS 9 FOR QUETTA NORTH AIRPORT." << endl;
                        cout << "PRESS 10 FOR QUETTA SOUTH AIRPORT." << endl;
                        cin >> choice_registeredPassenger_airport;

                        while (choice_registeredPassenger_airport < 1 && choice_registeredPassenger_airport > 10)
                        {
                            cout << "ENTER THE DESRIED AIRPORT: " << endl;
                            cout << "PRESS 1 FOR ISLAMABAD NORTH AIRPORT." << endl;
                            cout << "PRESS 2 FOR ISLAMABAD SOUTH AIRPORT." << endl;
                            cout << "PRESS 3 FOR LAHORE NORTH AIRPORT." << endl;
                            cout << "PRESS 4 FOR LAHORE SOUTH AIRPORT." << endl;
                            cout << "PRESS 5 FOR KARACHI NORTH AIRPORT." << endl;
                            cout << "PRESS 6 FOR KARACHI SOUTH AIRPORT." << endl;
                            cout << "PRESS 7 FOR PESHAWAR NORTH AIRPORT." << endl;
                            cout << "PRESS 8 FOR PESHAWAR SOUTH AIRPORT." << endl;
                            cout << "PRESS 9 FOR QUETTA NORTH AIRPORT." << endl;
                            cout << "PRESS 10 FOR QUETTA SOUTH AIRPORT." << endl;
                            cin >> choice_registeredPassenger_airport;
                        }

                        switch (choice_registeredPassenger_airport)
                        {
                        case 1:
                        {
                            FlightBookings Islamabad_North(ISL_NORTH, r4);
                            int choice_bookings = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE MENU." << endl;
                                cin >> choice_bookings;

                                while (choice_bookings < 1 || choice_bookings > 4)
                                {
                                    cout << "INVALID INPUT" << endl;
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_bookings;
                                }

                                switch (choice_bookings)
                                {
                                case 1:
                                {
                                    Islamabad_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Islamabad_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_ISLN << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 2:
                        {
                            FlightBookings Islamabad_South(ISL_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Islamabad_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Islamabad_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_ISLS << endl;
                                }
                                break;

                                case 4:
                                {
                                    bool break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 3:
                        {
                            FlightBookings Lahore_North(LHR_NORTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Lahore_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Lahore_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 4:
                        {
                            FlightBookings Lahore_South(LHR_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Lahore_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Lahore_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_LHRS << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 5:
                        {
                            FlightBookings Karachi_North(KHI_NORTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Karachi_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Karachi_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_LHRN << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 6:
                        {
                            FlightBookings Karachi_South(KHI_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Karachi_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Karachi_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_KHIS << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 7:
                        {
                            FlightBookings Peshawar_North(PEW_NORTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Peshawar_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Peshawar_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_PEWN << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 8:
                        {
                            FlightBookings Peshawar_South(PEW_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Peshawar_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Peshawar_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_PEWS << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 9:
                        {
                            FlightBookings Quetta_North(UET_NORTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Quetta_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Quetta_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_UETN << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                }
                            }
                        }
                        break;

                        case 10:
                        {
                            FlightBookings Quetta_South(UET_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Quetta_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Quetta_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << flight1_L_UETS << endl;
                                }
                                break;
                                case 4:
                                {
                                    break_loop = true;
                                }
                                }
                            }
                        }
                        break;
                        }
                    }
                    else
                    {
                        cout << "SORRY COULDN'T REGISTER YOU SUCCESSFULLY." << endl;
                    }
                }
                break;

                case 2:
                {
                    // Allows already registered passengers to login.
                    RegisteredPassengers r1("BOB", "paSword1@", "1234567890123", "BOB MARCO", "bobmarco@gmail.com", "03072801442", 30000000, "LOCAL", true);
                    RegisteredPassengers r2("JACOB", "PaSword1@", "4567890123456", "JACOB MARCEL", "jacobmarcel@gmail.com", "03072801442", 4500000, "LOCAL", true);
                    RegisteredPassengers r3("MAXWELL", "PaSword1@", "7890123456789", "MAXWELL ADAMS ", "maxwelladams@gmail.com", "03072801442", 8500000, "LOCAL", true);

                    Passenger P_1("NOOR", "noorfatimayousafzai@gmail.com", "03072801442", 2000000000, "LOCAL", true);
                    P_1.AddRegisteredPassengers(r1);
                    P_1.AddRegisteredPassengers(r2);
                    P_1.AddRegisteredPassengers(r3);

                    RegisteredPassengers r4 = P_1.LOGIN();

                    if (r4.getName() != "")
                    {
                        cout << "YOU HAVE SUCCESSFULLY LOGGED IN." << endl;
                        int choice_LOGINPassenger = 0;
                        // Allows Passenger to choose the respective airport and then either book, cancel and view flight details.
                        cout << "ENTER THE DESRIED AIRPORT: " << endl;
                        cout << "PRESS 1 FOR ISLAMABAD NORTH AIRPORT." << endl;
                        cout << "PRESS 2 FOR ISLAMABAD SOUTH AIRPORT." << endl;
                        cout << "PRESS 3 FOR LAHORE NORTH AIRPORT." << endl;
                        cout << "PRESS 4 FOR LAHORE SOUTH AIRPORT." << endl;
                        cout << "PRESS 5 FOR KARACHI NORTH AIRPORT." << endl;
                        cout << "PRESS 6 FOR KARACHI SOUTH AIRPORT." << endl;
                        cout << "PRESS 7 FOR PESHAWAR NORTH AIRPORT." << endl;
                        cout << "PRESS 8 FOR PESHAWAR SOUTH AIRPORT." << endl;
                        cout << "PRESS 9 FOR QUETTA NORTH AIRPORT." << endl;
                        cout << "PRESS 10 FOR QUETTA SOUTH AIRPORT." << endl;
                        cin >> choice_LOGINPassenger;

                        while (choice_LOGINPassenger < 1 && choice_LOGINPassenger > 10)
                        {
                            cout << "ENTER THE DESRIED AIRPORT: " << endl;
                            cout << "PRESS 1 FOR ISLAMABAD NORTH AIRPORT." << endl;
                            cout << "PRESS 2 FOR ISLAMABAD SOUTH AIRPORT." << endl;
                            cout << "PRESS 3 FOR LAHORE NORTH AIRPORT." << endl;
                            cout << "PRESS 4 FOR LAHORE SOUTH AIRPORT." << endl;
                            cout << "PRESS 5 FOR KARACHI NORTH AIRPORT." << endl;
                            cout << "PRESS 6 FOR KARACHI SOUTH AIRPORT." << endl;
                            cout << "PRESS 7 FOR PESHAWAR NORTH AIRPORT." << endl;
                            cout << "PRESS 8 FOR PESHAWAR SOUTH AIRPORT." << endl;
                            cout << "PRESS 9 FOR QUETTA NORTH AIRPORT." << endl;
                            cout << "PRESS 10 FOR QUETTA SOUTH AIRPORT." << endl;
                            cin >> choice_LOGINPassenger;
                        }

                        switch (choice_LOGINPassenger)
                        {
                        case 1:
                        {
                            FlightBookings Islamabad_North(ISL_NORTH, r4);
                            int choice_bookings = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE MENU." << endl;
                                cin >> choice_bookings;

                                while (choice_bookings < 1 || choice_bookings > 4)
                                {
                                    cout << "INVALID INPUT" << endl;
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_bookings;
                                }

                                switch (choice_bookings)
                                {
                                case 1:
                                {
                                    Islamabad_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Islamabad_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 2:
                        {
                            FlightBookings Islamabad_South(ISL_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Islamabad_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Islamabad_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    bool break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 3:
                        {
                            FlightBookings Lahore_North(LHR_NORTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Lahore_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Lahore_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 4:
                        {
                            FlightBookings Lahore_South(LHR_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Lahore_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Lahore_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 5:
                        {
                            FlightBookings Karachi_North(KHI_NORTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Karachi_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Karachi_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 6:
                        {
                            FlightBookings Karachi_South(KHI_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Karachi_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Karachi_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 7:
                        {
                            FlightBookings Peshawar_North(PEW_NORTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Peshawar_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Peshawar_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 8:
                        {
                            FlightBookings Peshawar_South(PEW_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Peshawar_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Peshawar_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                break;
                                }
                            }
                        }
                        break;

                        case 9:
                        {
                            FlightBookings Quetta_North(UET_NORTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Quetta_North.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Quetta_North.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;

                                case 4:
                                {
                                    break_loop = true;
                                }
                                }
                            }
                        }
                        break;

                        case 10:
                        {
                            FlightBookings Quetta_South(UET_SOUTH, r4);
                            int choice_passenger = 0;
                            bool break_loop = false;
                            while (break_loop == false)
                            {
                                cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                cin >> choice_passenger;

                                while (choice_passenger < 1 || choice_passenger > 4)
                                {
                                    cout << "HOW DO YOU WANT TO CONTINUE: " << endl;
                                    cout << "PRESS 1 TO RESERVE A SEAT." << endl;
                                    cout << "PRESS 2 TO CANCEL A SEAT." << endl;
                                    cout << "PRESS 3 TO PRINT BOOKING DETAILS." << endl;
                                    cout << "PRESS 4 TO RETURN TO THE PASSENGER MENU." << endl;
                                    cin >> choice_passenger;
                                }

                                switch (choice_passenger)
                                {
                                case 1:
                                {
                                    Quetta_South.ReserveSeat();
                                    r4.PrintPassengerDetails();
                                }
                                break;

                                case 2:
                                {
                                    Quetta_South.CancelSeats();
                                }
                                break;

                                case 3:
                                {
                                    cout << "WILL ADD PRINTING DETAILS HERE" << endl;
                                }
                                break;
                                case 4:
                                {
                                    break_loop = true;
                                }
                                }
                            }
                        }
                        break;
                        }
                    }
                    else
                    {
                        cout << "SORRY BUT YOYR ACCOUNT DOESNOT EXIST KINSLY REGISTER." << endl;
                    }
                }
                break;

                case 3:
                {
                    int choice_details = 0;
                    cout << "YOU CAN VIEW THE FLIGHT SCHDULES OF ALL AIRPORTS OF NAFS AROUND PAKISTAN." << endl;
                    cout << "ENTER THE DESRIED AIRPORT: " << endl;
                    cout << "PRESS 1 FOR ISLAMABAD NORTH AIRPORT." << endl;
                    cout << "PRESS 2 FOR ISLAMABAD SOUTH AIRPORT." << endl;
                    cout << "PRESS 3 FOR LAHORE NORTH AIRPORT." << endl;
                    cout << "PRESS 4 FOR LAHORE SOUTH AIRPORT." << endl;
                    cout << "PRESS 5 FOR KARACHI NORTH AIRPORT." << endl;
                    cout << "PRESS 6 FOR KARACHI SOUTH AIRPORT." << endl;
                    cout << "PRESS 7 FOR PESHAWAR NORTH AIRPORT." << endl;
                    cout << "PRESS 8 FOR PESHAWAR SOUTH AIRPORT." << endl;
                    cout << "PRESS 9 FOR QUETTA NORTH AIRPORT." << endl;
                    cout << "PRESS 10 FOR QUETTA SOUTH AIRPORT." << endl;
                    cin >> choice_details;

                    while (choice_details < 1 && choice_details > 10)
                    {
                        cout << "ENTER THE DESRIED AIRPORT: " << endl;
                        cout << "PRESS 1 FOR ISLAMABAD NORTH AIRPORT." << endl;
                        cout << "PRESS 2 FOR ISLAMABAD SOUTH AIRPORT." << endl;
                        cout << "PRESS 3 FOR LAHORE NORTH AIRPORT." << endl;
                        cout << "PRESS 4 FOR LAHORE SOUTH AIRPORT." << endl;
                        cout << "PRESS 5 FOR KARACHI NORTH AIRPORT." << endl;
                        cout << "PRESS 6 FOR KARACHI SOUTH AIRPORT." << endl;
                        cout << "PRESS 7 FOR PESHAWAR NORTH AIRPORT." << endl;
                        cout << "PRESS 8 FOR PESHAWAR SOUTH AIRPORT." << endl;
                        cout << "PRESS 9 FOR QUETTA NORTH AIRPORT." << endl;
                        cout << "PRESS 10 FOR QUETTA SOUTH AIRPORT." << endl;
                        cin >> choice_details;
                    }

                    switch (choice_details)
                    {
                    case 1:
                    {
                        Airport_FlightManagemnet Islamabad_North(ISL_NORTH);
                        Islamabad_North.DisplayFlightSchedule();
                    }
                    break;

                    case 2:
                    {
                        Airport_FlightManagemnet Islamabad_South(ISL_SOUTH);
                        Islamabad_South.DisplayFlightSchedule();
                    }
                    break;

                    case 3:
                    {
                        Airport_FlightManagemnet Lahore_North(LHR_NORTH);
                        Lahore_North.DisplayFlightSchedule();
                    }
                    break;

                    case 4:
                    {
                        Airport_FlightManagemnet Lahore_South(LHR_SOUTH);
                        Lahore_South.DisplayFlightSchedule();
                    }
                    break;

                    case 5:
                    {
                        Airport_FlightManagemnet Karachi_North(KHI_NORTH);
                        Karachi_North.DisplayFlightSchedule();
                    }
                    break;

                    case 6:
                    {
                        Airport_FlightManagemnet Karachi_South(KHI_SOUTH);
                        Karachi_South.DisplayFlightSchedule();
                    }
                    break;

                    case 7:
                    {
                        Airport_FlightManagemnet Peshawar_North(PEW_NORTH);
                        Peshawar_North.DisplayFlightSchedule();
                    }
                    break;

                    case 8:
                    {
                        Airport_FlightManagemnet Peshawar_South(PEW_SOUTH);
                        Peshawar_South.DisplayFlightSchedule();
                    }
                    break;

                    case 9:
                    {
                        Airport_FlightManagemnet Quetta_North(UET_NORTH);
                        Quetta_North.DisplayFlightSchedule();
                    }
                    break;

                    case 10:
                    {
                        Airport_FlightManagemnet Quetta_South(UET_SOUTH);
                        Quetta_South.DisplayFlightSchedule();
                    }
                    break;
                    }
                }
                break;

                case 4:
                {
                    break_passengerloop = true;
                    goto MainMenu;
                }
                break;
                }
            }
        }
        break;

        case 2:
        {
            // Admins can login and perform the respective activities.
            RegisteredAdmins r1("A1", "paSword1@");
            RegisteredAdmins r2("A2", "paSword2@");
            RegisteredAdmins r3("A3", "paSword3@");

            int admin_airport = 0;
            cout << "PLEASE ENTER THE SPECIC AIRPORT THAT COMES UNDER YOUR ADMINSTRATION." << endl;
            cout << "PRESS 1 FOR ISLAMABAD NORTH AIRPORT." << endl;
            cout << "PRESS 2 FOR ISLAMABAD SOUTH AIRPORT." << endl;
            cout << "PRESS 3 FOR LAHORE NORTH AIRPORT." << endl;
            cout << "PRESS 4 FOR LAHORE SOUTH AIRPORT." << endl;
            cout << "PRESS 5 FOR KARACHI NORTH AIRPORT." << endl;
            cout << "PRESS 6 FOR KARACHI SOUTH AIRPORT." << endl;
            cout << "PRESS 7 FOR PESHAWAR NORTH AIRPORT." << endl;
            cout << "PRESS 8 FOR PESHAWAR SOUTH AIRPORT." << endl;
            cout << "PRESS 9 FOR QUETTA NORTH AIRPORT." << endl;
            cout << "PRESS 10 FOR QUETTA SOUTH AIRPORT." << endl;
            cin >> admin_airport;

            while (admin_airport < 1 && admin_airport > 10)
            {
                cout << "INVALID INPUT." << endl;
                cout << "PRESS 1 FOR ISLAMABAD NORTH AIRPORT." << endl;
                cout << "PRESS 2 FOR ISLAMABAD SOUTH AIRPORT." << endl;
                cout << "PRESS 3 FOR LAHORE NORTH AIRPORT." << endl;
                cout << "PRESS 4 FOR LAHORE SOUTH AIRPORT." << endl;
                cout << "PRESS 5 FOR KARACHI NORTH AIRPORT." << endl;
                cout << "PRESS 6 FOR KARACHI SOUTH AIRPORT." << endl;
                cout << "PRESS 7 FOR PESHAWAR NORTH AIRPORT." << endl;
                cout << "PRESS 8 FOR PESHAWAR SOUTH AIRPORT." << endl;
                cout << "PRESS 9 FOR QUETTA NORTH AIRPORT." << endl;
                cout << "PRESS 10 FOR QUETTA SOUTH AIRPORT." << endl;
                cin >> admin_airport;
            }

            switch (admin_airport)
            {
            case 1:
            {
                Airport_FlightManagemnet Islamabad_North(ISL_NORTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Islamabad_North);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            case 2:
            {
                Airport_FlightManagemnet Islamabad_South(ISL_SOUTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Islamabad_South);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;

            case 3:
            {
                Airport_FlightManagemnet Lahore_North(LHR_NORTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Lahore_North);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;
            case 4:
            {
                Airport_FlightManagemnet Lahore_South(LHR_SOUTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Lahore_South);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;

            case 5:
            {
                Airport_FlightManagemnet Karachi_North(KHI_NORTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Karachi_North);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;

            case 6:
            {
                Airport_FlightManagemnet Karachi_South(KHI_SOUTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Karachi_South);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;

            case 7:
            {
                Airport_FlightManagemnet Peshawar_North(PEW_NORTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Peshawar_North);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;

            case 8:
            {
                Airport_FlightManagemnet Peshawar_South(PEW_SOUTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Peshawar_South);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;

            case 9:
            {
                Airport_FlightManagemnet Quetta_North(UET_NORTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Quetta_North);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;

            case 10:
            {
                Airport_FlightManagemnet Quetta_South(UET_SOUTH);
                string username = "";
                string password = "";

                cin.ignore();
                cout << "ADMIN PLEASE ENTER THE USERNAME." << endl;
                getline(cin, username);

                cout << "ADMIN PLEASE ENTER THE PASSWORD." << endl;
                password = getPassword();

                cout << endl;

                AdminPanel admin(username, password, Quetta_South);
                admin.AddRegisteredAdmins(r1);
                admin.AddRegisteredAdmins(r2);
                admin.AddRegisteredAdmins(r3);

                bool is_registered = admin.Login();
                if (is_registered == true)
                {
                    int admin_activity = 0;
                    bool break_loop = false;
                    while (break_loop == false)
                    {
                        cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                        cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                        cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                        cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                        cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                        cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                        cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                        cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                        cin >> admin_activity;

                        while (admin_activity < 1 || admin_activity > 7)
                        {
                            cout << "INVALID INPUT." << endl;
                            cout << "WHAT ACTIVITY TO DO WANT TO PERFORM." << endl;
                            cout << "PRESS 1 TO CHANGE THE SCHEDULE OF FLIGHT." << endl;
                            cout << "PRESS 2 TO RESTRICT THE NUMBER OF PASSENGERS IN ECONOMY CLASS." << endl;
                            cout << "PRESS 3 TO RESTRICT THE NUMBER OF PASSENGERS IN BUSINESS CLASS." << endl;
                            cout << "PRESS 4 TO ADD ROUTE TO A FLIGHT." << endl;
                            cout << "PRESS 5 TO RESUME A FLIGHT." << endl;
                            cout << "PRESS 6 TO VIEW THE UPDATED DETAILS OF THE FLIGHT." << endl;
                            cout << "PRESS 7 TO RETURN TO THE ADMIN MENU." << endl;
                            cin >> admin_activity;
                        }

                        switch (admin_activity)
                        {
                        case 1:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";
                            string arrivalTime = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);
                            cout << "ENTER THE ARRIVAL TIME." << endl;
                            getline(cin, arrivalTime);

                            admin.ScheduleOF_Flights(airplane_identification, departure, destination, duration, arrivalTime);
                        }
                        break;

                        case 2:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerEconomy(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 3:
                        {
                            string airplane_identification = "";
                            int NumberofPassengers = 0;

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            cout << "ENTER THE NUMBER OF PASSENGERS." << endl;
                            cin >> NumberofPassengers;

                            admin.RestrictTheNumberofPassengerBusiness(airplane_identification, NumberofPassengers);
                        }
                        break;

                        case 4:
                        {
                            string airplane_identification = "";
                            string departure = "";
                            string destination = "";
                            string duration = "";

                            cin.ignore();
                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);
                            cout << "ENTER THE DEPATURE LOCATION." << endl;
                            getline(cin, departure);
                            cout << "ENTER THE DESTINATION." << endl;
                            getline(cin, destination);
                            cout << "ENTER THE DURATION." << endl;
                            getline(cin, duration);

                            admin.AddRoutes_toFlights(airplane_identification, departure, destination, duration);
                        }
                        break;

                        case 5:
                        {
                            string airplane_identification = "";

                            cout << "ENTER THE AIRPLANE IDENTIFICATION NUMBER." << endl;
                            getline(cin, airplane_identification);

                            admin.ResumeFlights(airplane_identification);
                        }
                        break;

                        case 6:
                        {
                            admin.UpdateInquiryDetails_Flights();
                        }
                        break;

                        case 7:
                        {
                            break_loop = true;
                            goto MainMenu;
                        }
                        break;
                        }
                    }
                }
                else
                {
                    cout << "SORRY BUT YOUR ACCOUNT DOESNOT EXIST." << endl;
                }
            }
            break;
            }
        }
        break;

        case 3:
        {
            // Used to exit the program.
            break_mainLoop = true;
        }
        break;
        }

        return 0;
    }
}