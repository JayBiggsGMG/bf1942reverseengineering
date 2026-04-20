/*
 * Program: BF1942_r.exe
 * Function: FUN_005df631
 * Entry: 005df631
 * Naming: address-based
 */


void FUN_005df631(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  float10 fVar6;
  undefined1 local_44 [4];
  float local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar3 = (float *)FUN_005df4db(local_44,param_1);
  local_1c = pfVar3[1];
  local_20 = *pfVar3;
  local_18 = pfVar3[2];
  pfVar3 = (float *)(**(code **)(*in_ECX + 0x34))();
  local_2c = *pfVar3;
  local_28 = pfVar3[1];
  local_24 = pfVar3[2];
  if ((in_ECX[0x59] == 0xc) || (in_ECX[0x59] == 0xd)) {
    piVar4 = (int *)FUN_0057b6bd();
    fVar6 = (float10)(**(code **)(*piVar4 + 0x44))();
    fVar1 = (float)(fVar6 * (float10)1.2);
    pfVar3 = (float *)thunk_FUN_0046e4f4(local_44,&local_20);
    local_14 = *pfVar3;
    local_10 = pfVar3[1];
    local_c = pfVar3[2];
    local_8 = local_14 * local_14 + local_10 * local_10 + local_c * local_c;
    fVar6 = (float10)thunk_FUN_004273e3(local_8);
    if (fVar6 <= (float10)0.01) {
      iVar5 = (**(code **)(*in_ECX + 0x3c))();
      fVar6 = -(float10)*(float *)(iVar5 + 0x20) * (float10)fVar1;
      local_10 = -*(float *)(iVar5 + 0x24) * fVar1;
      local_c = -*(float *)(iVar5 + 0x28) * fVar1;
      local_40 = local_10;
    }
    else {
      fVar6 = (float10)thunk_FUN_004273e3(local_8);
      fVar2 = (float)((float10)fVar1 / fVar6);
      fVar6 = ((float10)fVar1 / fVar6) * (float10)local_14;
      local_10 = local_10 * fVar2;
      local_c = local_c * fVar2;
    }
    local_1c = local_28 + local_10;
    local_20 = (float)((float10)local_2c + fVar6);
    local_18 = local_24 + local_c;
  }
  else {
    pfVar3 = (float *)thunk_FUN_0046e4f4(local_44,&local_20);
    fVar6 = (float10)*pfVar3;
    local_10 = pfVar3[1];
    local_c = pfVar3[2];
  }
  local_14 = (float)(fVar6 * (float10)-1.0);
  local_10 = local_10 * -1.0;
  local_c = local_c * -1.0;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_30 = 0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  FUN_0050fa2d(&local_14,&local_38);
  *(float *)(param_2 + 0x30) = local_20;
  *(float *)(param_2 + 0x34) = local_1c;
  *(float *)(param_2 + 0x38) = local_18;
  return;
}


