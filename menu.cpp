#include "menu.h"
#include "Person.h"

#include <iostream>
using namespace std;

extern Person* pPerson;

void menu::vmenu(string username, int index)
{
    int choice = 0;
    int choice_2 = 0;
    while (true)
    {
        cout << "\n===== " << username << "님 메뉴 =====" << endl;
        cout << "1. 입출금" << endl;
        cout << "2. 로그아웃" << endl;
        cout << "번호 선택 -> ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "1. 입금 2. 출금 -> ";
            cin >> choice_2;
            switch (choice_2)
            {
            case 1:
                cout << "입금할 돈을 기입하세요 -> ";
                cin >> pPerson->money;
                pPerson->vbalance[index] += pPerson->money;
                cout << "현재 잔고는 " << pPerson->vbalance[index] << "입니다.";
                break;
            case 2:
                cout << "출금할 돈을 기입하세요 -> ";
                cin >> pPerson->money;
                if (pPerson->vbalance[index] < pPerson->money) {
                    cout << "잔액 부족입니다.";
                    break;
                }
                pPerson->vbalance[index] -= pPerson->money;
                cout << "현재 잔고는 " << pPerson->vbalance[index] << "입니다.";
                break;
            }

            break;

        case 2:
            cout << username << "님 로그아웃 되었습니다.\n";
            return;

        default:
            cout << "잘못된 입력입니다.\n";
            break;
        }
    }
}
