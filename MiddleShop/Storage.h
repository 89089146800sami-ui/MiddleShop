#ifndef _STROGE_H
#define	_STROGE_H

#include "Accounts.h"



extern size_t sizeSt;
extern size_t* idArr;
extern std::wstring* nameArr;
extern size_t* countArr;
extern double* priceArr;

extern bool isCtorageCreated;

extern size_t maxStorageSize;
extern size_t currentStorageSize;

extern double maxPrice;

void CreateStroge(int mode = 0);
void ShopStorage(int mode = 0);
void AddProduct();
void RemoveProduct();
void ChangePrice();

void ChangeStorage();
void AddNewProduct();
void ChangeProductName();
void DeleteProduct();
void ChangeStorageLimits();

#endif //!_STROGE_H