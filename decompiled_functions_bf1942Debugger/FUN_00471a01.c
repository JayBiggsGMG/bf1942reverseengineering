/*
 * Program: BF1942_r.exe
 * Function: FUN_00471a01
 * Entry: 00471a01
 * Naming: address-based
 */


undefined4 FUN_00471a01(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x2d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x2d8) + 0x10f));
}


