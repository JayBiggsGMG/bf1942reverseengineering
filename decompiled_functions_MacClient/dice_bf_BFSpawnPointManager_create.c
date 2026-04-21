/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::create
 * Entry: 00887218
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::create(unsigned int, dice::ref2::IBase*) */

longlong dice::bf::BFSpawnPointManager::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  BFSpawnPointManager *this;
  
  if (param_2 == (IBase *)0x0) {
    if (ref2::world::NetworkableBase::g_memBlockSize < 0xa5) {
      this = (BFSpawnPointManager *)ref2::Malloc::malloc(0xa4);
    }
    else {
      this = (BFSpawnPointManager *)
             (**(code **)(*ref2::world::NetworkableBase::mMemoryPool + 0xc))
                       (ref2::world::NetworkableBase::mMemoryPool,0xa4);
    }
    if (this != (BFSpawnPointManager *)0x0) {
      BFSpawnPointManager(this);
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


