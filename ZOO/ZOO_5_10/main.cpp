#include <iostream>

using namespace std;

class Food {
private:
    int m_calories;
public:
    Food(int calories) {
        m_calories = calories;
    }

    int getCalories() {
        return m_calories;
    }

    ~Food() {
        cout << "Food destroyed" << endl;
    }
};

class User {
private:
    int m_calories;
    int m_caloriesMax;
    string m_login;
public:
    User(string login, int caloriesMax) {
        m_login = login;
        m_caloriesMax = caloriesMax;
        m_calories = 0;
    }

    User(string login) : User(login, 1700) {}

    User(int caloriesMax) : User("Anonymous", caloriesMax) {}

    User() : User("Anonymous", 1700) {}

    void setCaloriesMax(int NewMax) {
        m_caloriesMax = NewMax;
    }

    void printInfo() {
        int diff = m_caloriesMax - m_calories;
        cout << m_login << ": " << m_calories << "/" << m_caloriesMax << "(" << diff << ")"
             << endl;
    }

    void eatFood(int calories) {
        int caloriesAfterEating = m_calories + calories;
        if (caloriesAfterEating >= m_caloriesMax && caloriesAfterEating > 0) {
            cout << "You cant eat this" << endl;
        } else {
            m_calories += calories;
            if (m_calories > m_caloriesMax) {
                cout << "You ate more than your Limit" << endl;
            }
        }
    }
};

int main() {

    Food *tatranka = new Food(50);
    Food *gulas = new Food(250);
    Food *uran = new Food(99999);

    User *user1 = new User("Tomas");
    User *user2 = new User();

    user1->setCaloriesMax(1000);
    user1->eatFood(gulas->getCalories());
    user2->eatFood(uran->getCalories());
    user1->printInfo();

    delete user1;
    delete user2;

    delete tatranka;
    delete gulas;
    delete uran;

    return 0;
}
