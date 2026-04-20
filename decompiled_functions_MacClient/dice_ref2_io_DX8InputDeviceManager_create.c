/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::create
 * Entry: 0084c480
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::io::DX8InputDeviceManager::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  DX8InputDeviceManager *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x18);
    if (this != (DX8InputDeviceManager *)0x0) {
      DX8InputDeviceManager(this);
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


