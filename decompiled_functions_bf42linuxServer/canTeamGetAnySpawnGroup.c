// Original: canTeamGetAnySpawnGroup
// Cleaned: canTeamGetAnySpawnGroup
// Address: 0x0816EC10


/* dice::bf::BFSpawnPointManager::canTeamGetAnySpawnGroup(int) */

undefined4 __thiscall
dice::bf::BFSpawnPointManager::canTeamGetAnySpawnGroup(BFSpawnPointManager *this,int param_1)

{
  int *piVar1;
  int local_2c [7];
  
  local_2c[0] = *(int *)(*(int *)(this + 0x4c) + 8);
  if (local_2c[0] != *(int *)(this + 0x4c)) {
    do {
      piVar1 = *(int **)(local_2c[0] + 0x14);
      if (((*piVar1 != param_1) && (0 < piVar1[7] - piVar1[6] >> 2)) &&
         (*(char *)((int)piVar1 + 0x15) != '\0')) {
        return 1;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *(int *)(this + 0x4c));
  }
  return 0;
}

