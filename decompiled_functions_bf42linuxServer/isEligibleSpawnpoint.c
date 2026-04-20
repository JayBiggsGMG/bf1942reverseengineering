// Original: isEligibleSpawnpoint
// Cleaned: isEligibleSpawnpoint
// Address: 0x085EC240


/* dice::bf::ai::BFEnvironment::isEligibleSpawnpoint(int, int) const */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::isEligibleSpawnpoint(BFEnvironment *this,int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = 0;
  if (param_2 != 0) {
    iVar3 = getBFSpawnPointManager();
    piVar4 = (int *)BFSpawnPointManager::getSpawnGroup(iVar3);
    uVar2 = 0;
    if (piVar4 != (int *)0x0) {
      iVar3 = *piVar4;
      cVar1 = BFSpawnGroup::getActive(false);
      uVar2 = 0;
      if (((iVar3 == param_1) && (*(char *)((int)piVar4 + 0x27) == '\0')) && (cVar1 != '\0')) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

