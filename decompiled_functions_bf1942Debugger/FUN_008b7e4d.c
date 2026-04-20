/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7e4d
 * Entry: 008b7e4d
 * Naming: address-based
 */


void FUN_008b7e4d(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008b35db(param_2);
  *in_ECX = &PTR_FUN_00bb1cc0;
  FUN_008b7d74();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  FUN_008adcfb();
  return;
}


