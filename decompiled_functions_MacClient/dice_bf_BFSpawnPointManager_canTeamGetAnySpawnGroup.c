/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::canTeamGetAnySpawnGroup
 * Entry: 003c01d4
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::canTeamGetAnySpawnGroup(int) */

undefined8 __thiscall
dice::bf::BFSpawnPointManager::canTeamGetAnySpawnGroup(BFSpawnPointManager *this,int param_1)

{
  int *piVar1;
  BFSpawnPointManager *local_20 [8];
  
  local_20[0] = *(BFSpawnPointManager **)(this + 0x5c);
  while( true ) {
    if (local_20[0] == this + 0x58) {
      return 0;
    }
    piVar1 = *(int **)(local_20[0] + 0x10);
    if (((param_1 != *piVar1) && (0 < piVar1[9])) && (*(char *)((int)piVar1 + 0x1d) != '\0')) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return 1;
}


