/*
 * Program: BF1942_r.exe
 * Function: FUN_005f6cbc
 * Entry: 005f6cbc
 * Naming: address-based
 */


void FUN_005f6cbc(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  int *in_EDX;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  
  pfVar5 = &local_14;
  (**(code **)(*in_EDX + 0x2c))(pfVar5,param_1);
  puVar3 = (undefined4 *)thunk_FUN_0046e4f4(pfVar5,param_1);
  local_20 = *puVar3;
  uStack_1c = puVar3[1];
  uStack_18 = puVar3[2];
  local_14 = 0.0;
  local_10 = 0.0;
  puVar3 = &local_20;
  local_c = 0.0;
  uVar4 = (**(code **)(*in_EDX + 0x7c))(puVar3);
  thunk_FUN_0042ae15(uVar4,puVar3);
  pfVar5 = (float *)(**(code **)(*in_EDX + 0x78))();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *local_8 = local_14 + *pfVar5;
  local_8[1] = local_10 + fVar1;
  local_8[2] = local_c + fVar2;
  return;
}


