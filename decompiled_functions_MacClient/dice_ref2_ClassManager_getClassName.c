/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::getClassName
 * Entry: 00390aac
 * Naming: semantic
 */


/* dice::ref2::ClassManager::getClassName(unsigned int, std::string&) */

bool __thiscall
dice::ref2::ClassManager::getClassName(ClassManager *this,uint param_1,string *param_2)

{
  char cVar1;
  ClassInfo aCStack_30 [8];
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
    std::string::assign(param_2,(string *)&local_28);
    std::string::~string((string *)&local_28);
  }
  return cVar1 != '\0';
}


