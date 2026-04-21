// Original: getSpawnPointPosition
// Cleaned: getSpawnPointPosition
// Address: 0x085EC210


/* dice::bf::ai::BFEnvironment::getSpawnPointPosition(int) const */

void dice::bf::ai::BFEnvironment::getSpawnPointPosition(int param_1)

{
  int iVar1;
  BFSpawnGroup *this;
  
  iVar1 = getBFSpawnPointManager();
  this = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar1);
  BFSpawnGroup::getPos(this);
  return;
}

