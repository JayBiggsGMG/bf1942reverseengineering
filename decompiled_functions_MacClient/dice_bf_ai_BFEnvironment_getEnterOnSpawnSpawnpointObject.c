/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getEnterOnSpawnSpawnpointObject
 * Entry: 00673c7c
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getEnterOnSpawnSpawnpointObject(int, int) */

undefined8 __thiscall
dice::bf::ai::BFEnvironment::getEnterOnSpawnSpawnpointObject
          (BFEnvironment *this,int param_1,int param_2)

{
  int *piVar1;
  BFSpawnGroup *pBVar5;
  undefined8 uVar2;
  int iVar3;
  ISpawnPoint *pIVar4;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = getBFSpawnPointManager();
    _pBVar5 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar3);
    if (((ulonglong)_pBVar5 & 0xffffffff) == 0) {
      uVar2 = 0;
    }
    else {
      pIVar4 = (ISpawnPoint *)BFSpawnGroup::getSpawnPoint(_pBVar5,1);
      uVar2 = getBFSpawnPoint(pIVar4);
      iVar3 = BFSpawnPoint::getObjectToEnter(uVar2,1,param_2);
      piVar1 = *(int **)(iVar3 + 0x58);
      if (piVar1 == (int *)0x0) {
        uVar2 = 0xffffffffffffffff;
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,param_2);
      }
    }
  }
  return uVar2;
}


