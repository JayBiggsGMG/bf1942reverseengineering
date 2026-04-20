/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::createInstance
 * Entry: 00390ba0
 * Naming: semantic
 */


/* dice::ref2::ClassManager::createInstance(unsigned int, dice::ref2::IBase*) */

undefined8 __thiscall
dice::ref2::ClassManager::createInstance(ClassManager *this,uint param_1,IBase *param_2)

{
  char cVar2;
  undefined8 uVar1;
  undefined4 local_20 [8];
  
  cVar2 = (**(code **)(*(int *)this + 0x18))(this,param_1,local_20);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x28))(this,local_20[0],param_1,param_2);
  }
  return uVar1;
}


