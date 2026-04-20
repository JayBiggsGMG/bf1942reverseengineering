/*
 * Program: BF1942_r.exe
 * Function: FUN_00733f0c
 * Entry: 00733f0c
 * Naming: address-based
 */


void FUN_00733f0c(undefined8 param_1,undefined4 param_2)

{
  undefined8 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x3ff0000000000000;
  FUN_00767a48(param_2,param_1);
  return;
}


