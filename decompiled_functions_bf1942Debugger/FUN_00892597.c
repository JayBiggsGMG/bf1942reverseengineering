/*
 * Program: BF1942_r.exe
 * Function: FUN_00892597
 * Entry: 00892597
 * Naming: address-based
 */


void FUN_00892597(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined1 *puVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = (**(code **)(*(int *)*in_ECX + 0xdc))();
  puVar1 = &local_c;
  puVar2 = local_10;
  FUN_00830e8d(*(undefined4 *)(param_3 + 0x214));
  puVar1 = (undefined4 *)FUN_00619910(puVar2,puVar1);
  local_8 = *puVar1;
  FUN_008907a3(&local_8,param_1,param_2,param_3);
  return;
}


