/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointManager::create
 * Entry: 0082d0ec
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointManager::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::SpawnPointManager::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  SpawnPointManager *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x14);
    if (this != (SpawnPointManager *)0x0) {
      SpawnPointManager(this);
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


