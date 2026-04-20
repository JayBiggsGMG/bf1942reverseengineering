// Original: updateFlags
// Cleaned: updateFlags
// Address: 0x0816AD40


/* dice::bf::BFSpawnPoint::updateFlags(unsigned int, unsigned int) */

void __thiscall dice::bf::BFSpawnPoint::updateFlags(BFSpawnPoint *this,uint param_1,uint param_2)

{
  int iVar1;
  
  ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1,param_2);
  iVar1 = getBFSpawnPointManager();
  getGroup(this);
  BFSpawnPointManager::makeAverageGroupPositionDirty(iVar1);
  return;
}

