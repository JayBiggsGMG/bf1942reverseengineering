/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6b06
 * Entry: 005b6b06
 * Naming: address-based
 */


void FUN_005b6b06(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar3 = (int *)FUN_005b5e4c();
  pfVar6 = &local_10;
  (**(code **)(*piVar3 + 0x2c))(pfVar6,param_2);
  puVar4 = (undefined4 *)thunk_FUN_0046e4f4(pfVar6,param_2);
  local_1c = *puVar4;
  uStack_18 = puVar4[1];
  uStack_14 = puVar4[2];
  local_10 = 0.0;
  local_c = 0.0;
  puVar4 = &local_1c;
  local_8 = 0.0;
  uVar5 = (**(code **)(*piVar3 + 0x3c))(puVar4);
  thunk_FUN_0042ae15(uVar5,puVar4);
  pfVar6 = (float *)(**(code **)(*piVar3 + 0x38))();
  fVar1 = pfVar6[1];
  fVar2 = pfVar6[2];
  *param_1 = local_10 + *pfVar6;
  param_1[1] = local_c + fVar1;
  param_1[2] = local_8 + fVar2;
  return;
}


