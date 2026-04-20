/*
 * Program: BF1942_r.exe
 * Function: FUN_00701875
 * Entry: 00701875
 * Naming: address-based
 */


void FUN_00701875(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_007012d9(param_3);
  return;
}


