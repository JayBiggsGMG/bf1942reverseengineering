/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::create
 * Entry: 0088a168
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::ScoreManager::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  ScoreManager *this;
  
  if (param_2 == (IBase *)0x0) {
    if (NetworkableBase::g_memBlockSize < 0x105) {
      this = (ScoreManager *)Malloc::malloc(0x104);
    }
    else {
      this = (ScoreManager *)
             (**(code **)(*NetworkableBase::mMemoryPool + 0xc))(NetworkableBase::mMemoryPool,0x104);
    }
    if (this != (ScoreManager *)0x0) {
      ScoreManager(this);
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


