// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x08649DA0


/* dice::bf::ai::FreeUnitPred::includeInformation(dice::bf::ai::Information*) const */

undefined4 __thiscall
dice::bf::ai::FreeUnitPred::includeInformation(FreeUnitPred *this,Information *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  AIObjectUnit *this_00;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  Information *pIVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  
  if (((((*(uint *)(param_1 + 0x10) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0))
      && ((*(uint *)(param_1 + 4) & 0x40) == 0)) && ((*(uint *)(param_1 + 4) & 0x400000) == 0)) {
    uVar9 = (**(code **)(**(int **)(param_1 + 0x20) + 0x88))(*(int **)(param_1 + 0x20));
    pIVar7 = param_1;
    while (pIVar7 != (Information *)0x0) {
      uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
      local_14 = (undefined4)uVar9;
      iVar3 = 0;
      if (pIVar7 != (Information *)0xffffffdc) {
        iVar3 = *(int *)(pIVar7 + 0x30);
      }
      piVar1 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
      this_00 = (AIObjectUnit *)(**(code **)(*piVar1 + 0x98))(piVar1,3,uVar8,uVar8);
      cVar2 = AIObjectUnit::isOccupied(this_00);
      piVar1 = informationManager;
      if (cVar2 == '\0') {
        return 1;
      }
      uVar8 = *(undefined4 *)(this + 4);
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x78))
                                (*(int **)(param_1 + 0x20),&local_14,this,this);
      if (piVar4 == (int *)0x0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x58))(piVar4,uVar8,extraout_ECX,extraout_ECX);
      }
      uVar6 = uVar5 & 0xffff;
      if (uVar6 == 0) {
LAB_08649e7c:
        pIVar7 = (Information *)0x0;
      }
      else {
        uVar5 = uVar5 >> 0x10;
        iVar3 = *piVar1 + uVar6 * 8;
        if (*(ushort *)(iVar3 + -2) != uVar5) goto LAB_08649e7c;
        pIVar7 = *(Information **)(iVar3 + -8);
      }
      uVar9 = CONCAT44(uVar5,local_14);
    }
  }
  return 0;
}

