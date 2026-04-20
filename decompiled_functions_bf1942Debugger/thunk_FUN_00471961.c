/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471961
 * Entry: 00401654
 * Naming: address-based
 */


undefined4 thunk_FUN_00471961(void)

{
  return CONCAT31((int3)((uint)*(int *)(DAT_00d0a410 + 0x44) >> 8),
                  *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x44) + 0xb));
}


