// Original: create
// Cleaned: create
// Address: 0x08174010


/* dice::bf::BFSpawnPointManager::create(unsigned int, dice::ref2::IBase*) */

int dice::bf::BFSpawnPointManager::create(uint param_1,IBase *param_2)

{
  int iVar1;
  BFSpawnPointManager *this;
  
  if (param_2 == (IBase *)0x0) {
    if (ref2::world::NetworkableBase::g_memBlockSize < 0x85) {
      this = ref2::Malloc::malloc(0x84);
    }
    else {
      this = (BFSpawnPointManager *)
             (**(code **)(*ref2::world::NetworkableBase::mMemoryPool + 0xc))
                       (ref2::world::NetworkableBase::mMemoryPool,0x84);
    }
    BFSpawnPointManager(this);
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

