// Original: getLastFiredWeapon
// Cleaned: getLastFiredWeapon
// Address: 0x085DA080


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIObjectArmament::getLastFiredWeapon() */

int * __thiscall dice::bf::ai::AIObjectArmament::getLastFiredWeapon(AIObjectArmament *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  longdouble lVar5;
  float local_18;
  
  piVar4 = (int *)0x0;
  piVar2 = *(int **)(this + 8);
  piVar3 = *(int **)(this + 0xc);
  local_18 = _DAT_086648ec;
  if (piVar2 != piVar3) {
    do {
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        lVar5 = (longdouble)(**(code **)(*piVar1 + 0x6c))(piVar1);
        if ((longdouble)local_18 < lVar5) {
          lVar5 = (longdouble)(**(code **)(*piVar1 + 0x6c))(piVar1);
          local_18 = (float)lVar5;
          piVar4 = piVar1;
        }
        piVar3 = *(int **)(this + 0xc);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar3);
  }
  return piVar4;
}

