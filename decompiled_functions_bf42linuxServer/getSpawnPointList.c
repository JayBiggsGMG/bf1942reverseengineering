// Original: getSpawnPointList
// Cleaned: getSpawnPointList
// Address: 0x085EC1F0


/* dice::bf::ai::BFEnvironment::getSpawnPointList(int) */

void __thiscall dice::bf::ai::BFEnvironment::getSpawnPointList(BFEnvironment *this,int param_1)

{
  BFSpawnPointManager *this_00;
  
  this_00 = (BFSpawnPointManager *)getBFSpawnPointManager();
  BFSpawnPointManager::getGroupsForTeam(this_00,param_1);
  return;
}

