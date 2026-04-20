/*
 * Program: BF1942_r.exe
 * Function: FUN_006f8069
 * Entry: 006f8069
 * Naming: address-based
 */


undefined4 FUN_006f8069(void)

{
  int in_ECX;
  bool bVar1;
  
  if (in_ECX < 0x81) {
    if (in_ECX == 0x80) {
      return 1;
    }
    if (in_ECX < 1) {
      return 0;
    }
    if (in_ECX < 3) {
      return 1;
    }
    if (in_ECX == 4) {
      return 1;
    }
    if (in_ECX == 8) {
      return 1;
    }
    if (in_ECX == 0x10) {
      return 1;
    }
    if (in_ECX == 0x20) {
      return 1;
    }
    bVar1 = in_ECX == 0x40;
  }
  else {
    if (in_ECX == 0x100) {
      return 1;
    }
    if (in_ECX == 0x200) {
      return 1;
    }
    if (in_ECX == 0x400) {
      return 1;
    }
    if (in_ECX == 0x800) {
      return 1;
    }
    bVar1 = in_ECX == 0x1000;
  }
  if (bVar1) {
    return 1;
  }
  return 0;
}


