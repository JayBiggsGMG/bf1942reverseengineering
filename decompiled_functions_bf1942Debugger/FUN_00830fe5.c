/*
 * Program: BF1942_r.exe
 * Function: FUN_00830fe5
 * Entry: 00830fe5
 * Naming: address-based
 */


undefined4 FUN_00830fe5(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x58 + param_1 * 0xc);
}


