/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8360
 * Entry: 005c8360
 * Naming: address-based
 */


void FUN_005c8360(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined4 *)((int)in_ECX + 0x13) = 0;
  *(undefined4 *)((int)in_ECX + 0x17) = 0;
  *(undefined4 *)((int)in_ECX + 0x1b) = 0;
  return;
}


