/*
 * Program: BF1942_r.exe
 * Function: FUN_0046e529
 * Entry: 0046e529
 * Naming: address-based
 */


int FUN_0046e529(void)

{
  int iVar1;
  int *piVar2;
  undefined2 extraout_var;
  uint3 uVar3;
  float *unaff_EBX;
  int *unaff_ESI;
  float *unaff_EDI;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  iVar1 = (**(code **)(*unaff_ESI + 0x5c))();
  local_18 = *unaff_EDI - *(float *)(iVar1 + 0x30);
  local_14 = unaff_EDI[1] - *(float *)(iVar1 + 0x34);
  local_10 = unaff_EDI[2] - *(float *)(iVar1 + 0x38);
  piVar2 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
  local_c = (float)*piVar2;
  local_8 = (float)(int)local_c;
  if ((int)local_c < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_8 = local_8 * 0.5;
  iVar1 = (**(code **)(*DAT_00c549c4 + 0x30))();
  local_c = (float)*(int *)(iVar1 + 4);
  if (*(int *)(iVar1 + 4) < 0) {
    local_c = local_c + 4.2949673e+09;
  }
  local_c = local_c * 0.5;
  puVar5 = &local_24;
  pfVar4 = &local_18;
  (**(code **)(*unaff_ESI + 0x60))(pfVar4,puVar5);
  thunk_FUN_0046e40e(pfVar4,puVar5);
  pfVar4 = &local_18;
  puVar5 = &local_24;
  (**(code **)(*unaff_ESI + 100))(puVar5,pfVar4);
  thunk_FUN_0046e39e(puVar5,pfVar4);
  uVar3 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(local_10 < 0.0) << 8 | (ushort)NAN(local_10) << 10 |
                           (ushort)(local_10 == 0.0) << 0xe) >> 8);
  if (local_10 >= 0.0 && (local_10 == 0.0) == 0) {
    local_10 = 1.0 / local_10;
    *unaff_EBX = local_18 * local_10 * local_8;
    unaff_EBX[1] = -local_c * local_14 * local_10;
    unaff_EBX[2] = local_10;
    *unaff_EBX = local_8 + *unaff_EBX;
    unaff_EBX[1] = local_c + unaff_EBX[1];
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}


