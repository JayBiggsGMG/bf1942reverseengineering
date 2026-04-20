/*
 * Program: BF1942_r.exe
 * Function: FUN_0088eb68
 * Entry: 0088eb68
 * Naming: address-based
 */


void FUN_0088eb68(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(float *)(in_ECX + 0x14) = (float)fVar1;
  *(undefined4 *)(in_ECX + 8) = param_1;
  return;
}


