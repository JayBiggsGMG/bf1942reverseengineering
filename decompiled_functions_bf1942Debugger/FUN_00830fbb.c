/*
 * Program: BF1942_r.exe
 * Function: FUN_00830fbb
 * Entry: 00830fbb
 * Naming: address-based
 */


undefined4 FUN_00830fbb(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x10 + param_1 * 0xc);
}


