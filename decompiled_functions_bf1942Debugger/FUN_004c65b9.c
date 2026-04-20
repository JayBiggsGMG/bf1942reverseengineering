/*
 * Program: BF1942_r.exe
 * Function: FUN_004c65b9
 * Entry: 004c65b9
 * Naming: address-based
 */


void FUN_004c65b9(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_004cf8e3();
    if (*(int *)(in_ECX + 0x1020) != -1) {
      FUN_004cf8e3();
    }
    FUN_004d09a2();
    FUN_004cfdfd();
    *(undefined1 *)(in_ECX + 0x14) = 0;
  }
  return;
}


