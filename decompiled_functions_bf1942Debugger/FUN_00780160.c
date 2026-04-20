/*
 * Program: BF1942_r.exe
 * Function: FUN_00780160
 * Entry: 00780160
 * Naming: address-based
 */


undefined4 FUN_00780160(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x40) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x40) + 10));
}


