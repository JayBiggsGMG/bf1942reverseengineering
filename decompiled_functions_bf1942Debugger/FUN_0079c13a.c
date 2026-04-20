/*
 * Program: BF1942_r.exe
 * Function: FUN_0079c13a
 * Entry: 0079c13a
 * Naming: address-based
 */


undefined4 FUN_0079c13a(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0x14));
}


