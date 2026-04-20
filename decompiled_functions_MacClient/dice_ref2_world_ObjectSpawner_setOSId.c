/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::setOSId
 * Entry: 001521ac
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::setOSId(int) */

void __thiscall dice::ref2::world::ObjectSpawner::setOSId(ObjectSpawner *this,int param_1)

{
  BFSpawnPointManager *this_00;
  
  if (0 < param_1) {
    this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
    bf::BFSpawnPointManager::addObjectSpawner(this_00,param_1,this);
  }
  *(int *)(this + 0x114) = param_1;
  return;
}


