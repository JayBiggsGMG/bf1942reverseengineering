/*
 * Program: BF1942_r.exe
 * Function: FUN_0079c1a6
 * Entry: 0079c1a6
 * Naming: address-based
 */


undefined4 FUN_0079c1a6(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x14) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x14));
}


