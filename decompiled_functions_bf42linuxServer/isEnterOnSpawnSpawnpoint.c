// Original: isEnterOnSpawnSpawnpoint
// Cleaned: isEnterOnSpawnSpawnpoint
// Address: 0x085EC2A0


/* dice::bf::ai::BFEnvironment::isEnterOnSpawnSpawnpoint(int) const */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::isEnterOnSpawnSpawnpoint(BFEnvironment *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  BFSpawnGroup *this_00;
  ISpawnPoint *pIVar3;
  
  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = getBFSpawnPointManager();
    this_00 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar2);
    uVar1 = 0;
    if (this_00 != (BFSpawnGroup *)0x0) {
      pIVar3 = (ISpawnPoint *)BFSpawnGroup::getSpawnPoint(this_00,true);
      iVar2 = getBFSpawnPoint(pIVar3);
      uVar1 = 0;
      if ((*(char *)(*(int *)(iVar2 + 0x4c) + 0x161) != '\0') ||
         (*(char *)(*(int *)(iVar2 + 0x4c) + 0x162) != '\0')) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}

