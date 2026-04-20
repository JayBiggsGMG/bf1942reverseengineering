/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::create
 * Entry: 0083e70c
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::ShaderManager::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  ShaderManager *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x48);
    if (this != (ShaderManager *)0x0) {
      ShaderManager(this);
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


