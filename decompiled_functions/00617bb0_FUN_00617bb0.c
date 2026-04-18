// Function: FUN_00617bb0
// Address: 00617bb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00617bb0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(param_1 + 0x329) != '\0') {
    fVar1 = *(float *)(param_1 + 0x330);
    fVar2 = *(float *)(param_1 + 0x334);
    uVar7 = FUN_004f56f0();
    fVar3 = *(float *)(param_1 + 0x33c);
    fVar4 = *(float *)(param_1 + 0x338);
    fVar1 = (fVar2 - fVar1) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar1;
    uVar7 = FUN_004f56f0();
    local_18 = ((fVar3 - fVar4) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar4) *
               fVar1;
    local_14 = fVar1;
    local_10 = local_18;
    piVar8 = (int *)(**(code **)(*param_2 + 0x24))(DAT_00903490,DAT_009034e4);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0xc))(&local_18);
    }
  }
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  FUN_0040f6c0();
  if (*(char *)(param_1 + 0x32c) != '\0') {
    fVar1 = *(float *)(param_1 + 0x344);
    fVar2 = *(float *)(param_1 + 0x344);
    uVar7 = FUN_004f56f0();
    FUN_0050cb50((fVar2 - -fVar1) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534 + -fVar1
                );
  }
  if (*(char *)(param_1 + 0x32a) != '\0') {
    uVar7 = FUN_004f56f0();
    FUN_004ff120((float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_0091514c - _DAT_008c40b0);
  }
  if (*(char *)(param_1 + 0x32b) != '\0') {
    fVar10 = (float10)FUN_004f5800();
    fVar1 = *(float *)(param_1 + 0x340);
    fVar11 = (float10)FUN_004f5800();
    fVar2 = *(float *)(param_1 + 0x340);
    fVar12 = (float10)FUN_004f5800();
    local_18 = (float)(fVar12 * (float10)*(float *)(param_1 + 0x340));
    pfVar9 = (float *)(**(code **)(*param_2 + 0x34))();
    local_18 = local_18 + *pfVar9;
    local_14 = (float)(fVar11 * (float10)fVar2) + pfVar9[1];
    local_10 = (float)(fVar10 * (float10)fVar1) + pfVar9[2];
    fStack_c = local_18;
    fStack_8 = local_14;
    fStack_4 = local_10;
    (**(code **)(*param_2 + 0x38))(&fStack_c);
  }
  if (*(char *)(param_1 + 0x32d) != '\0') {
    fVar1 = *(float *)(param_1 + 0x34c);
    uVar7 = FUN_004f56f0();
    *(float *)(param_1 + 0x348) = (float)(((int)(uVar7 | 0x80) >> 7) + 1) * fVar1 * _DAT_008ea534;
  }
  if (*(char *)(param_1 + 0x32e) != '\0') {
    piVar8 = (int *)(**(code **)(*param_2 + 0x24))(DAT_00903490,DAT_009034ac);
    if (piVar8 != (int *)0x0) {
      fVar1 = *(float *)(param_1 + 0x364);
      fVar2 = *(float *)(param_1 + 0x360);
      fVar3 = *(float *)(param_1 + 0x358);
      fVar4 = *(float *)(param_1 + 0x354);
      uVar7 = FUN_004f56f0();
      fVar5 = *(float *)(param_1 + 0x350);
      fVar6 = *(float *)(param_1 + 0x35c);
      fVar2 = (fVar2 - fVar4) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534;
      uVar7 = FUN_004f56f0();
      fStack_c = (fVar6 - fVar5) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar5;
      fStack_8 = fVar2 + fVar4;
      uVar7 = FUN_004f56f0();
      fStack_4 = (fVar1 - fVar3) * (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar3;
      (**(code **)(*piVar8 + 0x30))(&fStack_c);
    }
  }
  if (*(char *)(param_1 + 0x2aa) != '\0') {
    pfVar9 = (float *)(**(code **)(*param_2 + 0x34))();
    local_18 = *pfVar9;
    local_14 = pfVar9[1];
    local_10 = pfVar9[2];
    fVar10 = (float10)FUN_00617a70(local_18,local_14,local_10);
    if (*(char *)(param_1 + 0x32d) == '\0') {
      fVar1 = *(float *)(param_1 + 0x2ac);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x348);
    }
    local_14 = (float)(fVar10 + (float10)fVar1);
    (**(code **)(*param_2 + 0x38))(&local_18);
  }
  return;
}


