/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnGroup::getActive
 * Entry: 003bf69c
 * Naming: semantic
 */


/* dice::bf::BFSpawnGroup::getActive(__bool8) const */

undefined8 __thiscall dice::bf::BFSpawnGroup::getActive(BFSpawnGroup *this,char param_2)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this[0x1c] == (BFSpawnGroup)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(*game + 8))(game,0x1d4c1);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      if (this[0x1c] != (BFSpawnGroup)0x0) {
        if ((param_2 != '\0') && (this[0x2f] != (BFSpawnGroup)0x0)) {
          return 0;
        }
        if ((param_2 == '\0') && (this[0x2e] != (BFSpawnGroup)0x0)) {
          return 0;
        }
        puVar4 = *(undefined4 **)(this + 0x20);
        puVar5 = puVar4 + *(int *)(this + 0x24);
        for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
          uVar1 = getBFSpawnPoint((ISpawnPoint *)*puVar4);
          cVar3 = BFSpawnPoint::getActive(uVar1,param_2,*(undefined4 *)this);
          if (cVar3 == '\x01') {
            return 1;
          }
        }
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


