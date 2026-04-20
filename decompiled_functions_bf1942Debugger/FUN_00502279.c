/*
 * Program: BF1942_r.exe
 * Function: FUN_00502279
 * Entry: 00502279
 * Naming: address-based
 */


void FUN_00502279(void)

{
  byte bVar1;
  uint in_ECX;
  
  bVar1 = 0;
  if (in_ECX != 0) {
    do {
      bVar1 = bVar1 + 1;
    } while ((1 << (bVar1 & 0x1f)) - 1U < in_ECX);
  }
  return;
}


