/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7c5e
 * Entry: 006f7c5e
 * Naming: address-based
 */


int FUN_006f7c5e(void)

{
  int iVar1;
  uint in_ECX;
  
  iVar1 = 0;
  if ((in_ECX & 1) != 0) {
    iVar1 = 0xc;
  }
  if ((in_ECX & 4) != 0) {
    iVar1 = iVar1 + 0x10;
  }
  if ((in_ECX & 0x200000) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((in_ECX & 0x400000) != 0) {
    iVar1 = iVar1 + 8;
  }
  if ((in_ECX & 0x800000) != 0) {
    iVar1 = iVar1 + 0xc;
  }
  if ((in_ECX & 0x1000000) != 0) {
    iVar1 = iVar1 + 0x10;
  }
  if ((in_ECX & 0x20000000) != 0) {
    iVar1 = iVar1 + 0x10;
  }
  if ((in_ECX & 0x10) != 0) {
    iVar1 = iVar1 + 0xc;
  }
  if ((in_ECX & 0x40) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((in_ECX & 0x100) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((in_ECX & 0x200) == 0) {
    if ((in_ECX & 0x400) == 0) {
      if ((in_ECX & 0x800) == 0) {
        if ((in_ECX & 0x2000000) != 0) {
          iVar1 = iVar1 + 0x10;
        }
      }
      else {
        iVar1 = iVar1 + 0xc;
      }
    }
    else {
      iVar1 = iVar1 + 8;
    }
  }
  else {
    iVar1 = iVar1 + 4;
  }
  if ((in_ECX & 0x1000) == 0) {
    if ((in_ECX & 0x2000) == 0) {
      if ((in_ECX & 0x4000) == 0) {
        if ((in_ECX & 0x4000000) != 0) {
          iVar1 = iVar1 + 0x10;
        }
      }
      else {
        iVar1 = iVar1 + 0xc;
      }
    }
    else {
      iVar1 = iVar1 + 8;
    }
  }
  else {
    iVar1 = iVar1 + 4;
  }
  if ((char)(in_ECX >> 8) < '\0') {
    iVar1 = iVar1 + 4;
  }
  else if ((in_ECX & 0x10000) == 0) {
    if ((in_ECX & 0x20000) == 0) {
      if ((in_ECX & 0x8000000) != 0) {
        iVar1 = iVar1 + 0x10;
      }
    }
    else {
      iVar1 = iVar1 + 0xc;
    }
  }
  else {
    iVar1 = iVar1 + 8;
  }
  if ((in_ECX & 0x40000) == 0) {
    if ((in_ECX & 0x80000) == 0) {
      if ((in_ECX & 0x100000) == 0) {
        if ((in_ECX & 0x10000000) != 0) {
          iVar1 = iVar1 + 0x10;
        }
      }
      else {
        iVar1 = iVar1 + 0xc;
      }
    }
    else {
      iVar1 = iVar1 + 8;
    }
  }
  else {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}


