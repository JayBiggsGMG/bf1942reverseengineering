/*
 * Program: BF1942_r.exe
 * Function: FUN_008acfc5
 * Entry: 008acfc5
 * Naming: address-based
 */


bool FUN_008acfc5(undefined4 param_1,float param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  puVar1 = (undefined4 *)thunk_FUN_0046e4f4(local_2c,in_ECX + 0x14);
  local_20 = *puVar1;
  uStack_1c = puVar1[1];
  uStack_18 = puVar1[2];
  FUN_008470af();
  FUN_0070d050();
  puVar1 = (undefined4 *)thunk_FUN_0046e4f4(local_2c,param_1);
  local_20 = *puVar1;
  uStack_1c = puVar1[1];
  uStack_18 = puVar1[2];
  FUN_00847041();
  fVar2 = (float10)thunk_FUN_004273cc(local_8 * local_10 + local_c * local_14);
  return fVar2 < (float10)param_2 != (fVar2 == (float10)param_2);
}


