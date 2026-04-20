/*
 * Program: BF1942_r.exe
 * Function: FUN_007b238b
 * Entry: 007b238b
 * Naming: address-based
 */


undefined4 FUN_007b238b(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 8) + 0x9c));
}


