/*
 * Program: BF1942_r.exe
 * Function: FUN_00847314
 * Entry: 00847314
 * Naming: address-based
 */


void FUN_00847314(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008af014(param_2,param_1);
  *in_ECX = &PTR_LAB_00ba95f0;
  in_ECX[5] = param_1;
  (**(code **)(*DAT_00c285d8 + 0x2c))(*(int *)(param_1 + 0x4c) + 0x2dc);
  return;
}


