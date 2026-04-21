/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::create
 * Entry: 00851208
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::io::FileChangeManager::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  FileChangeManager *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x40);
    if (this != (FileChangeManager *)0x0) {
      FileChangeManager(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


