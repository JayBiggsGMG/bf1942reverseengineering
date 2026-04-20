/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9a48
 * Entry: 005c9a48
 * Naming: address-based
 */


void FUN_005c9a48(undefined4 *param_1)

{
  int in_ECX;
  int local_30 [3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005c79cf();
  local_30[0] = (**(code **)(*(int *)(in_ECX + 0x1e4) + 0x14))();
  local_30[1] = 0xffffffff;
  local_10 = 0;
  local_30[0] = local_30[0] + -1;
  local_c = 0;
  local_30[2] = *param_1;
  local_8 = 0;
  uStack_24 = param_1[1];
  uStack_20 = param_1[2];
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_005c8e1a(local_30);
  return;
}


