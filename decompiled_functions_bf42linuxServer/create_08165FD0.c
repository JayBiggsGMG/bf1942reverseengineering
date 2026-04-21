// Original: create
// Cleaned: create
// Address: 0x08165FD0


/* dice::ref2::world::ScoreManager::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::world::ScoreManager::create(uint param_1,IBase *param_2)

{
  int iVar1;
  ScoreManager *this;
  
  if (param_2 == (IBase *)0x0) {
    if (NetworkableBase::g_memBlockSize < 0x105) {
      this = Malloc::malloc(0x104);
    }
    else {
      this = (ScoreManager *)
             (**(code **)(*NetworkableBase::mMemoryPool + 0xc))(NetworkableBase::mMemoryPool,0x104);
    }
    ScoreManager(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

