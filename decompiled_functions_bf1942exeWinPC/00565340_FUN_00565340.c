// Function: FUN_00565340
// Address: 00565340


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00565340(int *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c [4];
  float fStack_8;
  
  pfVar3 = (float *)FUN_00565120(local_c,param_2);
  local_2c = pfVar3[1];
  local_30 = *pfVar3;
  local_28 = pfVar3[2];
  pfVar3 = (float *)(**(code **)(*param_1 + 0x34))();
  fStack_24 = *pfVar3;
  fStack_20 = pfVar3[1];
  fStack_1c = pfVar3[2];
  if ((param_1[0x59] == 0xc) || (param_1[0x59] == 0xd)) {
    piVar4 = (int *)FUN_00508de0();
    fVar6 = (float10)(**(code **)(*piVar4 + 0x44))();
    fVar1 = (float)(fVar6 * (float10)_DAT_008fb7d0);
    fStack_3c = local_30 - fStack_24;
    fStack_38 = local_2c - fStack_20;
    fStack_34 = local_28 - fStack_1c;
    fVar2 = SQRT(fStack_3c * fStack_3c + fStack_38 * fStack_38 + fStack_34 * fStack_34);
    if (fVar2 <= (float)_DAT_008fb7c8) {
      iVar5 = (**(code **)(*param_1 + 0x3c))();
      fStack_3c = -*(float *)(iVar5 + 0x20) * fVar1;
      fStack_8 = -*(float *)(iVar5 + 0x24) * fVar1;
      fStack_34 = -*(float *)(iVar5 + 0x28) * fVar1;
      fStack_38 = fStack_8;
    }
    else {
      fVar1 = fVar1 / fVar2;
      fStack_3c = fStack_3c * fVar1;
      fStack_34 = fStack_34 * fVar1;
      fStack_38 = fStack_38 * fVar1;
    }
    local_30 = fStack_24 + fStack_3c;
    local_2c = fStack_20 + fStack_38;
    local_28 = fStack_1c + fStack_34;
  }
  else {
    fStack_3c = local_30 - fStack_24;
    fStack_38 = local_2c - fStack_20;
    fStack_34 = local_28 - fStack_1c;
  }
  fStack_3c = fStack_3c * _DAT_008c41e8;
  fStack_38 = fStack_38 * _DAT_008c41e8;
  uStack_18 = 0;
  uStack_14 = 0x3f800000;
  uStack_10 = 0;
  fStack_24 = 0.0;
  fStack_34 = fStack_34 * _DAT_008c41e8;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  FUN_004a9ef0(&fStack_3c,&uStack_18);
  *(float *)(param_3 + 0x30) = local_30;
  *(float *)(param_3 + 0x34) = local_2c;
  *(float *)(param_3 + 0x38) = local_28;
  return;
}


