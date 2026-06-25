#include <iostream>
#include <cstring>
using namespace std;

class Laptop {
/*
* Завдання 1:

Створи клас Laptop.

поля:

char* brand;

double price;
методи:

Конструктор, який приймає назву бренда та ціну. Він має динамічно виділяти пам'ять під рядок brand і копіювати туди передане значення.

Деструктор

Метод void info(), який виводить бренд та ціну в консоль.
*/

private:
    char* _brand;
    double _price;
public:
    Laptop() {
        _brand = nullptr;
        _price = 0;
    }

    Laptop(const char* name, const double price) {
        _brand = new char[strlen(name) + 1];
        strcpy(_brand, name);
        _price = price;
        cout << "Constructor" << endl;
    }

    ~Laptop() {
        delete[] _brand;
        cout << "Destructor" << endl;
    }

    void info() {
        cout << "Brand name: " << _brand << endl << "Price: " << _price << endl;
    }
};

class Playlist {
private:
    char** _songs;
    int _capacity;
    int _count;

public:
    Playlist(int maxSongs) {
        _capacity = maxSongs;
        _count = 0;
        _songs = new char*[_capacity];
    }

    void addSong(const char* songName) {
        if (_count >= _capacity) {
            cout << "Full" << endl;
            return;
        }

        _songs[_count] = new char[strlen(songName) + 1];
        strcpy(_songs[_count], songName);
        _count++;
    }

    void show() {
        cout << "Songs:" << endl;

        for (int i = 0; i < _count; i++) {
            cout << i + 1 << ". " << _songs[i] << endl;
        }
    }

    ~Playlist() {
        for (int i = 0; i < _count; i++) {
            delete[] _songs[i];
        }

        delete[] _songs;
    }
};

/*
Завдання 2: Клас Playlist

Створи клас Playlist.

поля:

char songs;

int capacity;

int count;

методы:

Конструктор, що приймає int maxSongs передати в int capacity.

Метод void addSong(const char* songName)

Деструктор

Метод void show() для виведення всіх пісень на екран.
     */

int main() {
    {
        Laptop lap("Apple", 3500);
        lap.info();
    }

    {
        Playlist pl(3);
        pl.addSong("Apple");
        pl.show();

    }
}