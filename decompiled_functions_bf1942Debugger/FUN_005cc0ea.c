/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc0ea
 * Entry: 005cc0ea
 * Naming: address-based
 */


undefined4 FUN_005cc0ea(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x4c) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x200));
}


