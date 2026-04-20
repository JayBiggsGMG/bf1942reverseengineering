/*
 * Program: BF1942_r.exe
 * Function: FUN_008a0e61
 * Entry: 008a0e61
 * Naming: address-based
 */


void FUN_008a0e61(uint param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  *in_ECX = param_1;
  uVar1 = thunk_FUN_00494ed3(((uint)((param_1 & 0x1f) != 0) + (param_1 >> 5)) * 4);
  in_ECX[1] = uVar1;
  FUN_0081db3e();
  return;
}


