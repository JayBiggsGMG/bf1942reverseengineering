/*
 * Program: BF1942_r.exe
 * Function: FUN_00830fd7
 * Entry: 00830fd7
 * Naming: address-based
 */


undefined4 FUN_00830fd7(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x40 + param_1 * 0xc);
}


