/*
 * Program: BF1942_r.exe
 * Function: FUN_0088af55
 * Entry: 0088af55
 * Naming: address-based
 */


void FUN_0088af55(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_8;
  
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  iVar1 = *(int *)(in_ECX + 8) + 0xc0;
  uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(iVar1);
  thunk_FUN_0042ab8a(uVar2,iVar1);
  FUN_0088aad1(&local_48);
  iVar1 = FUN_0088a6b8();
  fVar3 = (float10)FUN_007832fb(0xbf800000,
                                local_48 * *(float *)(iVar1 + 0x20) +
                                local_40 * *(float *)(iVar1 + 0x28) +
                                local_44 * *(float *)(iVar1 + 0x24),0x3f800000);
  fVar3 = (float10)FUN_004da9a9((float)fVar3);
  local_8 = (float)fVar3;
  *param_1 = (float)fVar3;
  if (local_28 * *(float *)(iVar1 + 0x20) +
      local_20 * *(float *)(iVar1 + 0x28) + local_24 * *(float *)(iVar1 + 0x24) < 0.0) {
    fVar3 = (float10)FUN_0056a7c2(local_8);
    *param_1 = (float)(fVar3 * (float10)3.1415927 - (float10)local_8);
  }
  fVar3 = (float10)FUN_007832fb(0xbf800000,
                                local_38 * *(float *)(iVar1 + 0x20) +
                                local_30 * *(float *)(iVar1 + 0x28) +
                                local_34 * *(float *)(iVar1 + 0x24),0x3f800000);
  fVar3 = (float10)FUN_004da9a9((float)fVar3);
  param_1[1] = (float)-fVar3;
  param_1[2] = 0.0;
  return;
}


