/*
 * Program: BF1942_r.exe
 * Function: FUN_006acd34
 * Entry: 006acd34
 * Naming: address-based
 */


int FUN_006acd34(int *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined2 extraout_var;
  uint3 uVar4;
  float *in_ECX;
  float *in_EDX;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  iVar2 = (**(code **)(*param_1 + 0x5c))();
  local_14 = *in_ECX - *(float *)(iVar2 + 0x30);
  local_10 = in_ECX[1] - *(float *)(iVar2 + 0x34);
  local_c = in_ECX[2] - *(float *)(iVar2 + 0x38);
  piVar3 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
  fVar1 = (float)*piVar3;
  if (*piVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar2 = (**(code **)(*DAT_00c549c4 + 0x30))();
  local_8 = (float)*(int *)(iVar2 + 4);
  if (*(int *)(iVar2 + 4) < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_8 = local_8 * 0.5;
  puVar6 = &local_20;
  pfVar5 = &local_14;
  (**(code **)(*param_1 + 0x60))(pfVar5,puVar6);
  thunk_FUN_0046e40e(pfVar5,puVar6);
  pfVar5 = &local_14;
  puVar6 = &local_20;
  (**(code **)(*param_1 + 100))(puVar6,pfVar5);
  thunk_FUN_0046e39e(puVar6,pfVar5);
  uVar4 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(local_c < 0.0) << 8 | (ushort)NAN(local_c) << 10 |
                           (ushort)(local_c == 0.0) << 0xe) >> 8);
  if (local_c < 0.0 || (local_c == 0.0) != 0) {
    iVar2 = (uint)uVar4 << 8;
  }
  else {
    iVar2 = CONCAT31(uVar4,1);
    local_c = 1.0 / local_c;
    *in_EDX = local_14 * local_c * fVar1 * 0.5;
    in_EDX[1] = -local_8 * local_10 * local_c;
    in_EDX[2] = local_c;
    *in_EDX = fVar1 * 0.5 + *in_EDX;
    in_EDX[1] = local_8 + in_EDX[1];
  }
  return iVar2;
}


