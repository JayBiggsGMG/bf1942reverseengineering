/*
 * Program: BF1942_r.exe
 * Function: FUN_0057f6b0
 * Entry: 0057f6b0
 * Naming: address-based
 */


void FUN_0057f6b0(undefined4 param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  float10 fVar8;
  double dVar9;
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x50) != 0) {
    return;
  }
  if (DAT_00c3b260 == '\0') {
    if (*(char *)(in_ECX + 0x1d0) == '\0') {
      return;
    }
    iVar3 = (**(code **)(*DAT_00c06104 + 0x74))();
    if (iVar3 != 4) {
      iVar3 = (**(code **)(*DAT_00c06104 + 8))();
      if (iVar3 == 0) {
        return;
      }
      cVar2 = thunk_FUN_0042211b(0x1a);
      if (cVar2 != '\0') {
        if (*(char *)(in_ECX + 0x178) == '\0') {
          return;
        }
        FUN_0057e9eb(0);
        if (*(int *)(in_ECX + 0x188) != -1) {
          *(undefined4 *)(in_ECX + 0x174) = 0x41200000;
        }
        *(char *)(in_ECX + 0x178) = '\0';
        return;
      }
      *(undefined1 *)(in_ECX + 0x178) = 1;
      return;
    }
    if (DAT_00c3b260 == '\0') {
      return;
    }
  }
  fVar8 = (float10)thunk_FUN_00477ab1();
  local_14 = (float)fVar8;
  fVar8 = (float10)thunk_FUN_00477ab1();
  local_10 = (float)fVar8;
  fVar8 = (float10)thunk_FUN_00477ab1();
  local_8 = (float)fVar8;
  fVar8 = (float10)thunk_FUN_00477ab1();
  local_c = (float)fVar8;
  dVar9 = fabs((double)local_14);
  if ((((0.009999999776482582 <= dVar9) ||
       (dVar9 = fabs((double)local_10), 0.009999999776482582 <= dVar9)) ||
      (dVar9 = fabs((double)local_8), 0.009999999776482582 <= dVar9)) ||
     (dVar9 = fabs((double)local_c), 0.009999999776482582 <= dVar9)) {
    piVar4 = (int *)FUN_0057b6bd();
    param_2 = DAT_00bfcad8;
    cVar2 = thunk_FUN_0042211b();
    if (cVar2 != '\0') {
      param_2 = DAT_00bfcadc * param_2;
    }
    cVar2 = thunk_FUN_0042211b();
    if (cVar2 != '\0') {
      param_2 = DAT_00bfcae0 * param_2;
    }
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))();
    local_1c = pfVar5[1];
    local_20 = *pfVar5;
    local_18 = pfVar5[2];
    pfVar5 = (float *)thunk_FUN_004274dd();
    fVar1 = param_2 * local_8 * param_3 * 20.0;
    local_2c = *pfVar5 * fVar1;
    local_28 = pfVar5[1] * fVar1;
    local_38 = local_2c + local_20;
    fStack_34 = local_28 + local_1c;
    fStack_30 = pfVar5[2] * fVar1 + local_18;
    local_20 = local_38;
    local_1c = fStack_34;
    local_18 = fStack_30;
    (**(code **)(*piVar4 + 0x38))();
    iVar3 = thunk_FUN_004274dd();
    fVar1 = param_2 * local_c * param_3 * 20.0;
    local_2c = *(float *)(iVar3 + 0x20) * fVar1;
    local_28 = *(float *)(iVar3 + 0x24) * fVar1;
    local_38 = local_2c + local_20;
    fStack_34 = local_28 + local_1c;
    fStack_30 = *(float *)(iVar3 + 0x28) * fVar1 + local_18;
    local_20 = local_38;
    local_1c = fStack_34;
    local_18 = fStack_30;
    (**(code **)(*piVar4 + 0x38))(&local_38);
    FUN_00571d86(local_10 * param_3 * 100.0);
    FUN_0057f673(local_14 * param_3 * 100.0);
    (**(code **)(*piVar4 + 0x34))();
    thunk_FUN_004274dd();
    puVar6 = (undefined4 *)thunk_FUN_004274dd();
    local_24 = puVar6[2];
    local_2c = (float)*puVar6;
    local_28 = 0.0;
    thunk_FUN_0042be2c();
    FUN_0057e820();
    uVar7 = thunk_FUN_004274dd();
    iVar3 = thunk_FUN_004274dd();
    thunk_FUN_0042ae15(iVar3 + 0x20,uVar7);
    thunk_FUN_0042be2c();
    FUN_0057e7b6();
    iVar3 = thunk_FUN_004274dd();
    uVar7 = thunk_FUN_004274dd();
    thunk_FUN_0042ae15(uVar7,iVar3 + 0x10);
    thunk_FUN_0042be2c();
    FUN_0057e7eb();
  }
  return;
}


