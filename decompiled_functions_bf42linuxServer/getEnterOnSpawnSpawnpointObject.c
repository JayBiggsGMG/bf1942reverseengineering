// Original: getEnterOnSpawnSpawnpointObject
// Cleaned: getEnterOnSpawnSpawnpointObject
// Address: 0x085EC310


/* dice::bf::ai::BFEnvironment::getEnterOnSpawnSpawnpointObject(int, int) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getEnterOnSpawnSpawnpointObject
          (BFEnvironment *this,int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  BFSpawnGroup *this_00;
  ISpawnPoint *pIVar4;
  BFSpawnPoint *this_01;
  
  uVar2 = 0;
  if (param_1 != 0) {
    iVar3 = getBFSpawnPointManager();
    this_00 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar3);
    uVar2 = 0;
    if (this_00 != (BFSpawnGroup *)0x0) {
      pIVar4 = (ISpawnPoint *)BFSpawnGroup::getSpawnPoint(this_00,true);
      this_01 = (BFSpawnPoint *)getBFSpawnPoint(pIVar4);
      iVar3 = BFSpawnPoint::getObjectToEnter(this_01,true,param_2);
      piVar1 = *(int **)(iVar3 + 0x58);
      if (piVar1 == (int *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,param_2,iVar3,iVar3);
      }
    }
  }
  return uVar2;
}

