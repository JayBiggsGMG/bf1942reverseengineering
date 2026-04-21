// Original: setOSId
// Cleaned: setOSId
// Address: 0x0831B510


/* dice::ref2::world::ObjectSpawner::setOSId(int) */

void __thiscall dice::ref2::world::ObjectSpawner::setOSId(ObjectSpawner *this,int param_1)

{
  BFSpawnPointManager *this_00;
  uint uVar1;
  ObjectSpawner *pOVar2;
  
  if (0 < param_1) {
    uVar1 = param_1;
    pOVar2 = this;
    this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
    bf::BFSpawnPointManager::addObjectSpawner(this_00,uVar1,pOVar2);
  }
  *(int *)(this + 0x10c) = param_1;
  return;
}

