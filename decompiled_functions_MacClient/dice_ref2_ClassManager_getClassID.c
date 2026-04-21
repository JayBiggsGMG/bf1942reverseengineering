/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::getClassID
 * Entry: 00390b28
 * Naming: semantic
 */


/* dice::ref2::ClassManager::getClassID(std::string const&, unsigned int&) */

bool __thiscall
dice::ref2::ClassManager::getClassID(ClassManager *this,string *param_1,uint *param_2)

{
  char cVar1;
  ClassInfo aCStack_30 [4];
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  cVar1 = getClassInfo(this,param_1,aCStack_30);
  if (cVar1 == '\0') {
    std::string::~string((string *)&local_28);
  }
  else {
    *param_2 = local_2c;
    std::string::~string((string *)&local_28);
  }
  return cVar1 != '\0';
}


