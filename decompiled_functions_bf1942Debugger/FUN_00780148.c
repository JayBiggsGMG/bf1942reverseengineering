/*
 * Program: BF1942_r.exe
 * Function: FUN_00780148
 * Entry: 00780148
 * Naming: address-based
 */


undefined4 FUN_00780148(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x3c) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x3c));
}


