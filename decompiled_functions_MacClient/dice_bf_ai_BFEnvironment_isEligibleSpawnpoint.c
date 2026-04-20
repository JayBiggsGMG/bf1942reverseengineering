/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::isEligibleSpawnpoint
 * Entry: 00673b64
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::isEligibleSpawnpoint(int, int) const */

undefined8 __thiscall
dice::bf::ai::BFEnvironment::isEligibleSpawnpoint(BFEnvironment *this,int param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  BFSpawnGroup *pBVar3;
  char cVar4;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = getBFSpawnPointManager();
    pBVar3 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar2);
    if (pBVar3 == (BFSpawnGroup *)0x0) {
      uVar1 = 0;
    }
    else {
      iVar2 = *(int *)pBVar3;
      cVar4 = BFSpawnGroup::getActive(pBVar3,1);
      uVar1 = 0;
      if (((iVar2 == param_1) && (pBVar3[0x2f] == (BFSpawnGroup)0x0)) && (cVar4 != '\0')) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


