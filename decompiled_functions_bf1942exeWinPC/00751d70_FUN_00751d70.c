// Function: FUN_00751d70
// Address: 00751d70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00751d70(int *param_1)

{
  undefined **ppuVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined **ppuVar12;
  float10 fVar13;
  float10 fVar14;
  int iStack_24;
  int *piStack_20;
  undefined **ppuStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  if (((uVar3 & 0xffff) == 0) ||
     (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)piVar7 + 6) != (short)(uVar3 >> 0x10))) {
    iVar4 = 0;
LAB_00751db6:
    iStack_24 = 0;
  }
  else {
    iVar4 = *piVar7;
    if ((iVar4 == 0) || (iVar4 == -0x24)) goto LAB_00751db6;
    iStack_24 = *(int *)(iVar4 + 0x2c);
  }
  if (iVar4 == 0) {
    return;
  }
  if (iStack_24 == 0) {
    return;
  }
  piStack_20 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x10))();
  ppuVar1 = DAT_008dcbe0;
  if (piStack_20 == (int *)0x0) {
    return;
  }
  iVar4 = (**(code **)(*piStack_20 + 8))();
  if (iVar4 != 0) {
    iStack_24 = FUN_00508de0();
  }
  if ((((uint)param_1 & 0xffff) == 0) ||
     (piVar7 = (int *)(*DAT_00a786f0 + -8 + ((uint)param_1 & 0xffff) * 8),
     *(short *)((int)piVar7 + 6) != (short)((uint)param_1 >> 0x10))) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)*piVar7;
    if ((piVar7 != (int *)0x0) && (piVar7 + 9 != (int *)0x0)) {
      piVar11 = (int *)piVar7[9];
      goto LAB_00751e36;
    }
  }
  piVar11 = (int *)0x0;
LAB_00751e36:
  if ((piVar7 != (int *)0x0) && (piVar11 != (int *)0x0)) {
    piStack_20 = (int *)*DAT_00a89fb8;
    iVar4 = (**(code **)(*param_1 + 0xd4))(1);
    piVar5 = (int *)(**(code **)((int)piStack_20 + 0xdc))();
    piStack_18 = (int *)0x0;
    uStack_14 = 0;
    uStack_10 = 0;
    (**(code **)(*piVar11 + 0x20))();
    fVar13 = (float10)FUN_005fd9b0();
    iVar6 = (**(code **)(*piVar7 + 0x18))();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x18))();
    piStack_20 = *(int **)(iVar6 + 8);
    iStack_24 = *piVar7;
    fVar14 = (float10)FUN_00742490();
    (**(code **)(*piVar5 + 0x14))
              (&iStack_24,(float)(fVar14 * (float10)_DAT_008d646c + (float10)(float)fVar13),
               &ppuStack_1c,&stack0xffffffd8);
    piVar7 = piStack_18;
    (**(code **)(*piStack_18 + 0x11c))(uStack_14);
    ppuStack_1c = ppuVar1;
    if (ppuVar1 != &PTR_FUN_00937040) {
      do {
        uVar3 = (uint)*ppuStack_1c & 0xffff;
        if ((uVar3 == 0) ||
           (piVar11 = (int *)(*DAT_00a786f0 + -8 + uVar3 * 8),
           *(short *)((int)piVar11 + 6) != (short)((uint)*ppuStack_1c >> 0x10))) {
          iVar6 = 0;
LAB_00751f46:
          piVar11 = (int *)0x0;
        }
        else {
          iVar6 = *piVar11;
          if ((iVar6 == 0) || (iVar6 == -0x24)) goto LAB_00751f46;
          piVar11 = *(int **)(iVar6 + 0x2c);
        }
        ppuVar12 = ppuStack_1c;
        if ((iVar6 != 0) && ((piVar11 != (int *)0x0 || ((*(uint *)(iVar6 + 4) >> 6 & 1) != 0)))) {
          cVar2 = (**(code **)(**(int **)(iVar6 + 0x20) + 0xb4))();
          if (cVar2 != '\0') {
            uVar8 = (**(code **)(*piVar7 + 0xd4))();
            iVar9 = FUN_00742470(uVar8);
            iVar10 = (**(code **)(*piVar7 + 0xcc))();
            ppuVar12 = ppuStack_1c;
            if (iVar9 == iVar10) goto LAB_00751ffe;
          }
          iVar6 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x10))();
          if (((iVar6 != 0) && (iVar6 = FUN_004403d0(), iVar6 != 0)) && (iVar6 != iVar4)) {
            if (piVar11 == (int *)0x0) {
              piStack_18 = (int *)0x0;
            }
            else {
              (**(code **)(*piVar11 + 0x10))();
              fVar13 = (float10)FUN_00440480();
              piStack_18 = (int *)(float)fVar13;
            }
            fVar13 = (float10)(**(code **)(*DAT_00a89cdc + 0x88))();
            if ((float10)(float)piStack_18 < fVar13) {
              (**(code **)(*piVar7 + 0x11c))(*ppuVar12);
            }
          }
        }
LAB_00751ffe:
        ppuStack_1c = ppuVar12 + 1;
      } while (ppuVar12 + 1 != &PTR_FUN_00937040);
      ppuStack_1c = &PTR_FUN_00937040;
    }
    if (ppuVar1 != (undefined **)0x0) {
      FUN_0045bb60(ppuVar1);
    }
  }
  return;
}


