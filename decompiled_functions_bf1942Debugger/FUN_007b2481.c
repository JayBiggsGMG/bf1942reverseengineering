/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2481
 * Entry: 007b2481
 * Naming: address-based
 */


undefined4 FUN_007b2481(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0x88));
}


