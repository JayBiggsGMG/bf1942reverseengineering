/*
 * Program: BF1942_r.exe
 * Function: FUN_006045df
 * Entry: 006045df
 * Naming: address-based
 */


void FUN_006045df(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_0060459b();
  return;
}


