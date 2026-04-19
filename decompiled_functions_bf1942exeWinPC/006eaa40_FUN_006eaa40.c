// Function: FUN_006eaa40
// Address: 006eaa40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006eaa40(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  int unaff_EBX;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float fStack_18;
  float fStack_14;
  
  iVar6 = (**(code **)((int)*param_2 + 8))();
  if (iVar6 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(iVar6 + -0x11c);
  }
  iVar6 = (**(code **)((int)*param_2 + 0x3c))();
  fVar12 = *(float *)(iVar6 + 0x20);
  fVar1 = *(float *)(iVar6 + 0x24);
  fVar2 = *(float *)(iVar6 + 0x28);
  pfVar7 = (float *)(**(code **)((int)*param_2 + 0x3c))();
  fVar3 = *pfVar7;
  fStack_18 = pfVar7[1];
  fStack_14 = pfVar7[2];
  iVar6 = (**(code **)((int)*param_2 + 0x3c))();
  fVar4 = *(float *)(iVar6 + 0x30);
  uVar5 = *(undefined4 *)(iVar6 + 0x38);
  fVar11 = (float10)_CIasin();
  param_1[3] = (int)(float)fVar11;
  fVar11 = (float10)fpatan(-((float10)fStack_14 * (float10)param_2[2] +
                            (float10)fStack_18 * (float10)param_2[1] +
                            (float10)fVar3 * (float10)*param_2),
                           (float10)fVar2 * (float10)param_2[2] +
                           (float10)fVar1 * (float10)param_2[1] +
                           (float10)fVar12 * (float10)*param_2);
  param_1[4] = (int)(float)-fVar11;
  piVar8 = (int *)(**(code **)(*piVar10 + 0x78))();
  if ((piVar8 != (int *)0x0) && (iVar6 = (**(code **)(*piVar8 + 8))(DAT_008dcbe8), iVar6 != 0)) {
    while (iVar9 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(), iVar9 != DAT_008dccc0) {
      if ((*(int **)(iVar6 + 0x54) == (int *)0x0) ||
         (iVar6 = (**(code **)(**(int **)(iVar6 + 0x54) + 8))(DAT_008dcbe8), iVar6 == 0))
      goto LAB_006eabad;
    }
    if (*(int *)(iVar6 + 0x60) != 0) {
      param_1[8] = (int)-*(float *)(*(int *)(iVar6 + 0x60) + 0xa0);
      goto LAB_006eabb4;
    }
  }
LAB_006eabad:
  param_1[8] = 0;
LAB_006eabb4:
  (**(code **)(*param_1 + 0x10))();
  (**(code **)(*piVar10 + 0xdc))();
  fVar12 = fVar4;
  (**(code **)(*DAT_009a9458 + 0x44))(fVar4,uVar5);
  (**(code **)(*DAT_009a9458 + 0x5c))(fVar4,uVar5);
  iVar6 = FUN_00804af0();
  param_1[9] = iVar6;
  (**(code **)(*piVar10 + 0xe0))();
  (**(code **)(*piVar10 + 0xe4))();
  (**(code **)(*piVar10 + 0xe8))(&stack0xffffffc4,&stack0xffffffb4);
  if (fStack_18 < fVar12 == (fStack_18 == fVar12)) {
    *(undefined1 *)((int)param_1 + 9) = 0;
  }
  else {
    *(undefined1 *)((int)param_1 + 9) = 1;
  }
  if (fStack_18 <= fVar12) {
    if (((char)param_1[0xb] != '\0') && (_DAT_008c4220 < (float)param_1[0xc] - fStack_18)) {
      *(undefined1 *)(param_1 + 0xb) = 0;
      FUN_00442a90(0);
    }
  }
  else {
    if ((char)param_1[0xb] == '\0') {
      param_1[0xc] = (int)fStack_18;
    }
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  fVar12 = (float)param_1[9] * (float)_DAT_008dbfa0;
  if ((float)param_1[8] <= fVar12) {
    fVar12 = (float)param_1[8];
  }
  param_1[8] = (int)fVar12;
  if ((float)param_1[9] < fStack_14) {
    fStack_14 = 9999.0;
  }
  piVar10 = (int *)piVar10[0x13];
  if (piVar10 != (int *)0x0) {
    fVar11 = (float10)(**(code **)(*piVar10 + 0x88))();
    fStack_18 = (float)((float10)fStack_18 - fVar11);
    fVar11 = (float10)(**(code **)(*piVar10 + 0x88))();
    fStack_14 = (float)((float10)fStack_14 - fVar11);
    fVar11 = (float10)(**(code **)(*piVar10 + 0x90))();
    param_1[4] = (int)(float)((float10)(float)param_1[4] - fVar11);
  }
  if (fStack_18 < _DAT_008c41ac) {
    fStack_18 = 0.0;
  }
  iVar6 = FUN_00804af0();
  param_1[10] = iVar6;
  param_1[5] = (int)fStack_18;
  param_1[6] = (int)fStack_14;
  param_1[7] = unaff_EBX;
  return;
}


