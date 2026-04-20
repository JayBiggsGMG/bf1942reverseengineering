/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::FreeUnitPred::includeInformation
 * Entry: 008d2044
 * Naming: semantic
 */


/* dice::bf::ai::FreeUnitPred::includeInformation(dice::bf::ai::Information*) const */

undefined8 __thiscall
dice::bf::ai::FreeUnitPred::includeInformation(FreeUnitPred *this,Information *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  AIObjectUnit *this_00;
  char cVar6;
  int *piVar5;
  ulonglong uVar4;
  undefined4 local_20 [8];
  
  uVar4 = (ulonglong)(int)param_1;
  if (((((*(uint *)(param_1 + 0x10) & 8) != 0) && ((*(uint *)(param_1 + 0x10) & 4) != 0)) &&
      ((*(uint *)(param_1 + 4) & 0x40) == 0)) && ((*(uint *)(param_1 + 4) & 0x400000) == 0)) {
    local_20[0] = (**(code **)(**(int **)(param_1 + 0x20) + 0x88))();
    uVar1 = *(undefined4 *)(this + 4);
    while ((uVar4 & 0xffffffff) != 0) {
      if (uVar4 == 0xffffffffffffffdc) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)((int)uVar4 + 0x30);
      }
      piVar5 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
      this_00 = (AIObjectUnit *)(**(code **)(*piVar5 + 0x98))(piVar5,3);
      cVar6 = AIObjectUnit::isOccupied(this_00);
      if (cVar6 == '\0') {
        return 1;
      }
      piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x78))
                                (*(int **)(param_1 + 0x20),local_20);
      if (piVar5 == (int *)0x0) {
        uVar4 = 0xffffffffffffffff;
      }
      else {
        uVar4 = (**(code **)(*piVar5 + 0x58))(piVar5,uVar1);
      }
      if (((uVar4 & 0xffff) == 0) ||
         (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
        uVar4 = 0;
      }
      else {
        uVar4 = (ulonglong)*puVar2;
      }
    }
  }
  return 0;
}


