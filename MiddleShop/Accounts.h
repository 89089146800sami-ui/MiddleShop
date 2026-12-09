#ifndef _ACCOUNTS_H
#define	_ACCOUNTS_H

#include "Service.h"

extern size_t userSize;
extern size_t currentId;
extern std::wstring currentStatus;


extern std::wstring* loginArr;
extern std::wstring* passArr;
extern std::wstring* statusArr;
extern size_t* userIdArr;

extern double* awardArr;
extern double* fineArr;

extern size_t maxLogin;
extern size_t minLogin;
extern size_t maxPass;
extern size_t minPass;

extern bool isSetCreate;

extern std::unordered_set<wchar_t> loginSymbols;
extern std::unordered_set<wchar_t> passSymbols;


void ShowUsers(int mode = 0);
void ChangeAccount();
void CreateNewAccount();


void CreateSet();
bool CheakLogin(const std::wstring& login);
bool CheakPass(const std::wstring& pass);




#endif //!_ACCOUNTS_H
