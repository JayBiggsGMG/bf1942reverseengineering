/*
 * Program: BF1942_r.exe
 * Function: FUN_00833647
 * Entry: 00833647
 * Naming: address-based
 */


undefined4 FUN_00833647(void)

{
  int *in_ECX;
  
  return CONCAT31((int3)((uint)*in_ECX >> 8),*(undefined1 *)(*in_ECX + 0xa9));
}


