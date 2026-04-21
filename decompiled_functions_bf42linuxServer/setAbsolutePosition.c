// Original: setAbsolutePosition
// Cleaned: setAbsolutePosition
// Address: 0x0816AD00


/* dice::bf::BFSpawnPoint::setAbsolutePosition(dice::ref2::Pos3 const&) */

void __thiscall dice::bf::BFSpawnPoint::setAbsolutePosition(BFSpawnPoint *this,Pos3 *param_1)

{
  int iVar1;
  
  ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::setAbsolutePosition
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  iVar1 = getBFSpawnPointManager();
  getGroup(this);
  BFSpawnPointManager::makeAverageGroupPositionDirty(iVar1);
  return;
}

