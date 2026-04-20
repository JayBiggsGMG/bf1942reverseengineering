/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::setAbsolutePosition
 * Entry: 003becd8
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::setAbsolutePosition(dice::ref2::Pos3 const&) */

void __thiscall dice::bf::BFSpawnPoint::setAbsolutePosition(BFSpawnPoint *this,Pos3 *param_1)

{
  int iVar1;
  
  ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::setAbsolutePosition
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  getGroup(this);
  iVar1 = getBFSpawnPointManager();
  BFSpawnPointManager::makeAverageGroupPositionDirty(iVar1);
  return;
}


