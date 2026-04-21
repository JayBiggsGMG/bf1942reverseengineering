/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::createInstance
 * Entry: 00390c24
 * Naming: semantic
 */


/* dice::ref2::ClassManager::createInstance(unsigned int, unsigned int, dice::ref2::IBase*) */

undefined8 __thiscall
dice::ref2::ClassManager::createInstance
          (ClassManager *this,uint param_1,uint param_2,IBase *param_3)

{
  char cVar1;
  undefined8 uVar2;
  code *local_30 [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar2 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  cVar1 = getClassInfo(this,param_1,(ClassInfo *)local_30);
  if (cVar1 != '\0') {
    uVar2 = (*local_30[0])(param_2,param_3);
  }
  std::string::~string((string *)&local_28);
  return uVar2;
}


