/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getSpawnPointList
 * Entry: 00673af8
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getSpawnPointList(int) */

void __thiscall dice::bf::ai::BFEnvironment::getSpawnPointList(BFEnvironment *this,int param_1)

{
  BFSpawnPointManager *this_00;
  
  this_00 = (BFSpawnPointManager *)getBFSpawnPointManager();
  BFSpawnPointManager::getGroupsForTeam(this_00,param_1);
  return;
}


