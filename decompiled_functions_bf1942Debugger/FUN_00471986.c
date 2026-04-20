/*
 * Program: BF1942_r.exe
 * Function: FUN_00471986
 * Entry: 00471986
 * Naming: address-based
 */


void FUN_00471986(void)

{
  *(bool *)(*(int *)(DAT_00d0a410 + 0x44) + 0xb) =
       *(char *)(*(int *)(DAT_00d0a410 + 0x44) + 0xb) == '\0';
  return;
}


