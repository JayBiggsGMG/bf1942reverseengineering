/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471956
 * Entry: 0040470f
 * Naming: address-based
 */


undefined4 thunk_FUN_00471956(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(undefined1 **)(in_ECX + 0x2d8) >> 8),
                  **(undefined1 **)(in_ECX + 0x2d8));
}


