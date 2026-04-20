/*
 * Program: BF1942_r.exe
 * Function: FUN_00783244
 * Entry: 00783244
 * Naming: address-based
 */


void FUN_00783244(void)

{
  int in_ECX;
  
  if (*(char *)(*(int *)(*(int *)(DAT_00d0a410 + 0xc) + 0x1c) + 0x2c) == '\0') {
    *(char *)(in_ECX + 0xf8) = *(char *)(in_ECX + 0xf8) == '\0';
    return;
  }
  *(undefined1 *)(in_ECX + 0xf8) = 1;
  return;
}


