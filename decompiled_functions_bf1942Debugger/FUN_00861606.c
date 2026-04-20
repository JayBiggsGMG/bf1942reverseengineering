/*
 * Program: BF1942_r.exe
 * Function: FUN_00861606
 * Entry: 00861606
 * Naming: address-based
 */


undefined2 FUN_00861606(int *param_1,undefined4 param_2,int param_3,int *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  float *in_EDX;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float *local_8;
  
  local_8 = in_EDX;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x18))();
  local_18 = *param_5 - *pfVar4;
  local_20 = param_5[1] - pfVar4[1];
  local_1c = param_5[2] - pfVar4[2];
  local_14 = local_20;
  local_10 = local_1c;
  fVar10 = (float10)thunk_FUN_004273e3(local_18 * local_18 +
                                       local_20 * local_20 + local_1c * local_1c);
  fVar11 = (float10)1 / fVar10;
  fVar1 = (float)((float10)local_18 * fVar11);
  local_20 = (float)((float10)local_20 * fVar11);
  local_1c = (float)((float10)local_1c * fVar11);
  fVar11 = (float10)10.0;
  local_14 = (float)((float10)local_20 * fVar11);
  local_10 = (float)((float10)local_1c * fVar11);
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  *local_8 = (float)((float10)*param_5 - (float10)fVar1 * fVar11);
  local_8[1] = fVar2 - local_14;
  local_8[2] = fVar3 - local_10;
  fVar10 = fVar10 - fVar11;
  iVar5 = *(int *)(param_3 + 0xc);
  if ((float10)*(float *)(iVar5 + 0x18) <= fVar10) {
    if (fVar10 <= (float10)*(float *)(iVar5 + 0x1c)) {
      return 0;
    }
    fVar11 = (fVar10 + (float10)3.0) - (float10)*(float *)(iVar5 + 0x18);
    fVar10 = (float10)local_1c;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x18))();
    piVar9 = DAT_00d34f40;
    fVar2 = *pfVar4;
    fVar3 = pfVar4[2];
    local_c = 0;
    local_8 = (float *)0x0;
    iVar5 = (**(code **)(*param_4 + 0x18))();
    pfVar4 = (float *)(**(code **)(*param_4 + 0x18))();
    local_20 = *pfVar4;
    local_1c = *(float *)(iVar5 + 8);
    pfVar4 = &local_20;
    pfVar7 = &local_14;
    local_14 = (float)((float10)fVar1 * fVar11) + fVar2;
    local_10 = (float)(fVar10 * fVar11) + fVar3;
  }
  else {
    fVar10 = ((float10)*(float *)(iVar5 + 0x18) + (float10)3.0) - fVar10;
    local_18 = (float)((float10)fVar1 * fVar10);
    local_10 = (float)((float10)local_1c * fVar10);
    pfVar4 = (float *)(**(code **)(*param_1 + 0x18))();
    piVar9 = DAT_00d34f40;
    fVar1 = *pfVar4 - local_18;
    fVar2 = pfVar4[2] - local_10;
    local_c = 0;
    local_8 = (float *)0x0;
    iVar5 = (**(code **)(*param_1 + 0x18))();
    pfVar6 = (float *)(**(code **)(*param_1 + 0x18))();
    pfVar4 = &local_14;
    pfVar7 = &local_20;
    local_20 = fVar1;
    local_1c = fVar2;
    local_14 = *pfVar6;
    local_10 = *(float *)(iVar5 + 8);
  }
  iVar5 = *piVar9;
  uVar8 = FUN_0082a68d(pfVar7,pfVar4,&local_c);
  (**(code **)(iVar5 + 0x54))(uVar8);
  in_ECX[1] = 0;
  *in_ECX = local_c;
  in_ECX[2] = local_8;
  return 1;
}


