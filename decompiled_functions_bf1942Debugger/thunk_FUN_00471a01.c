/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471a01
 * Entry: 00407ff9
 * Naming: address-based
 */


undefined4 thunk_FUN_00471a01(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x2d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x2d8) + 0x10f));
}


