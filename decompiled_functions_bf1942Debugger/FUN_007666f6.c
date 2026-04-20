/*
 * Program: BF1942_r.exe
 * Function: FUN_007666f6
 * Entry: 007666f6
 * Naming: address-based
 */


void FUN_007666f6(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_0072dbd1(param_1);
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *in_ECX = &PTR_FUN_00b89c4c;
  uVar1 = thunk_FUN_00494ed3(0x1000);
  in_ECX[0xb] = uVar1;
  return;
}


