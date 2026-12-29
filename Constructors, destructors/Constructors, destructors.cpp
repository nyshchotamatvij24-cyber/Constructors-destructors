#include <iostream>
using namespace std;

struct Coord {
    int x;
    int y;
};

class Rectangle {
private:
    int width;
    int height;
    char symbol;
    Coord pos;

public:
    Rectangle() {
        width = 5;
        height = 3;
        symbol = '*';
        pos.x = 0;
        pos.y = 0;
    }

    Rectangle(int size) {
        if (size > 0) {
            width = size;
            height = size;
        }
        else {
            width = 1;
            height = 1;
        }
        symbol = '#';
        pos.x = 0;
        pos.y = 0;
    }

    Rectangle(int w, int h) {
        width = (w > 0) ? w : 1;
        height = (h > 0) ? h : 1;
        symbol = '@';
        pos.x = 0;
        pos.y = 0;
    }

    void draw() {
        for (int i = 0; i < pos.y; i++) {
            cout << endl;
        }

        for (int i = 0; i < height; i++) {
            for (int j = 0; j < pos.x; j++) {
                cout << " ";
            }
            for (int j = 0; j < width; j++) {
                cout << symbol;
            }
            cout << endl;
        }
    }

    void resize(int dHeight, int dWidth) {
        if (height + dHeight > 0 && width + dWidth > 0) {
            height += dHeight;
            width += dWidth;
        }
        else {
            cout << "Помилка: некоректний розмір!" << endl;
        }
    }

    void move(int dx, int dy) {
        if (pos.x + dx >= 0 && pos.y + dy >= 0) {
            pos.x += dx;
            pos.y += dy;
        }
        else {
            cout << "Помилка: координати не можуть бути від'ємними!" << endl;
        }
    }
};

int main() {
    Rectangle rect1;
    cout << "Прямокутник за замовчуванням:" << endl;
    rect1.draw();

    Rectangle rect2(4);
    cout << "\nКвадрат 4x4:" << endl;
    rect2.draw();

    Rectangle rect3(6, 3);
    cout << "\nПрямокутник 6x3:" << endl;
    rect3.draw();

    rect3.resize(2, 4);
    rect3.move(5, 2);
    cout << "\nПісля зміни розміру та переміщення:" << endl;
    rect3.draw();

    rect3.move(-10, 0);
    rect3.resize(-20, 0);

    return 0;
}
