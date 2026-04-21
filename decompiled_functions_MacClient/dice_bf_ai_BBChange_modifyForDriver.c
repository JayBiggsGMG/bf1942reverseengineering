/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChange::modifyForDriver
 * Entry: 006bdf30
 * Naming: semantic
 */


/* dice::bf::ai::BBChange::modifyForDriver(dice::bf::ai::Information*, __bool8) */

undefined8 __thiscall
dice::bf::ai::BBChange::modifyForDriver(undefined8 param_1,longlong param_2,char param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  AIObjectUnit *this;
  char cVar5;
  
  iVar3 = (int)param_2;
  if (param_2 == -0x24) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x30);
  }
  if (param_3 == '\0') {
    piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
    this = (AIObjectUnit *)(**(code **)(*piVar1 + 0x98))(piVar1,3);
    cVar5 = AIObjectUnit::isOccupied(this);
    if (cVar5 != '\0') {
      return 0x3ff0000000000000;
    }
  }
  if ((*(uint *)(iVar3 + 0x10) & 4) == 0) {
    return 0x3ff0000000000000;
  }
  uVar2 = *(uint *)(iVar3 + 4);
  if ((uVar2 & 0x40) != 0) {
    return 0x3ff0000000000000;
  }
  if ((uVar2 & 0x20) == 0) {
    if ((uVar2 & 0x10) == 0) {
      return 0x3ff0000000000000;
    }
    return 0x3fe0000000000000;
  }
  return 0x3fe8a3d700000000;
}


