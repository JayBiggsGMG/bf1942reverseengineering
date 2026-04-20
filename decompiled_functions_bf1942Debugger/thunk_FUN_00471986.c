/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471986
 * Entry: 00401de3
 * Naming: address-based
 */


void thunk_FUN_00471986(void)

{
  *(bool *)(*(int *)(DAT_00d0a410 + 0x44) + 0xb) =
       *(char *)(*(int *)(DAT_00d0a410 + 0x44) + 0xb) == '\0';
  return;
}


