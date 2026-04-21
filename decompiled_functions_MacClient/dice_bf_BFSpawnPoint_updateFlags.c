/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::updateFlags
 * Entry: 003bed1c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::updateFlags(unsigned int, unsigned int) */

void __thiscall dice::bf::BFSpawnPoint::updateFlags(BFSpawnPoint *this,uint param_1,uint param_2)

{
  int iVar1;
  
  ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1,param_2);
  if ((param_1 | 0x400000) != 0) {
    getGroup(this);
    iVar1 = getBFSpawnPointManager();
    BFSpawnPointManager::makeAverageGroupPositionDirty(iVar1);
  }
  return;
}


