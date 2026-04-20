/*
 * Program: BF1942_r.exe
 * Function: FUN_0079c17d
 * Entry: 0079c17d
 * Naming: address-based
 */


undefined4 FUN_0079c17d(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x10) + 0x14));
}


