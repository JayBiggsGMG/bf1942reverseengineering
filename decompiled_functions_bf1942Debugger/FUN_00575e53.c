/*
 * Program: BF1942_r.exe
 * Function: FUN_00575e53
 * Entry: 00575e53
 * Naming: address-based
 */


void FUN_00575e53(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = &param_1;
  uVar1 = (**(code **)(*param_1 + 0x2c))(puVar2);
  FUN_00575a81(uVar1,puVar2);
  return;
}


