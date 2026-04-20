/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::isEnterOnSpawnSpawnpoint
 * Entry: 00673bfc
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::isEnterOnSpawnSpawnpoint(int) const */

undefined8 __thiscall
dice::bf::ai::BFEnvironment::isEnterOnSpawnSpawnpoint(BFEnvironment *this,int param_1)

{
  BFSpawnGroup *pBVar4;
  undefined8 uVar1;
  int iVar2;
  ISpawnPoint *pIVar3;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = getBFSpawnPointManager();
    _pBVar4 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar2);
    if (((ulonglong)_pBVar4 & 0xffffffff) == 0) {
      uVar1 = 0;
    }
    else {
      pIVar3 = (ISpawnPoint *)BFSpawnGroup::getSpawnPoint(_pBVar4,1);
      iVar2 = getBFSpawnPoint(pIVar3);
      uVar1 = 0;
      if ((*(char *)(*(int *)(iVar2 + 0x4c) + 0x1a1) != '\0') ||
         (*(char *)(*(int *)(iVar2 + 0x4c) + 0x1a2) != '\0')) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


