#include "Register.h"
#include "Person.h"
#include "menu.h"

Person* pPerson = new Person;

menu
* pmenu = new menu;

int ichoice=0;
void Register::vRegister()
{
	
	while (true)
	{
		bool bloginsuccess = false;
		int loginIndex = -1;
		cout << "1. 로그인 2. 회원가입 3. 종료-> ";
		cin >> ichoice;
		switch (ichoice)
		{
		case 1:
			cout << "이름을 입력하세요 -> ";
			cin >> pPerson->strname;
			cout << "비밀번호를 입력하세요 -> ";
			cin >> pPerson->strpassword;

			for (int i = 0; i < pPerson->vstrnamelist.size(); i++) {
				if (pPerson->strname == pPerson->vstrnamelist[i] && pPerson->strpassword == pPerson->vstrpassword[i]) {
					bloginsuccess = true;
					loginIndex = i;
					break;
					
				}
			}
			if (bloginsuccess != true)
			{
				cout << "로그인 실패하였습니다." << endl;
				break;
			}
			else
			{
				cout << "로그인 성공하였습니다." << endl;
				
				pmenu->vmenu(pPerson->strname, loginIndex);
			}
			break;
		case 2:
			cout << "이름을 입력하세요 -> ";
			cin >> pPerson->strname;
			pPerson->vstrnamelist.push_back(pPerson->strname);
			cout << "비밀번호를 입력하세요 -> ";
			cin >> pPerson->strpassword;
			pPerson->vstrpassword.push_back(pPerson->strpassword);
			pPerson->vbalance.push_back(0);
			cout << "회원가입 완료" << endl;
			break;
		case 3:
			cout << "프로그램을 종료합니다.";
			return;
			break;
		default:
			cout << "다시 입력하세요." << endl;
			break;
		}
	}
}