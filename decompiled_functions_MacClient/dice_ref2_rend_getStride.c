/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::getStride
 * Entry: 00249124
 * Naming: semantic
 */


/* dice::ref2::rend::getStride(unsigned long) */

longlong dice::ref2::rend::getStride(ulong param_1)

{
  longlong lVar1;
  
  lVar1 = 0;
  if ((param_1 & 1) != 0) {
    lVar1 = 0xc;
  }
  if ((param_1 & 4) != 0) {
    lVar1 = lVar1 + 0x10;
  }
  if ((param_1 & 0x200000) != 0) {
    lVar1 = lVar1 + 4;
  }
  if ((param_1 & 0x400000) != 0) {
    lVar1 = lVar1 + 8;
  }
  if ((param_1 & 0x800000) != 0) {
    lVar1 = lVar1 + 0xc;
  }
  if ((param_1 & 0x1000000) != 0) {
    lVar1 = lVar1 + 0x10;
  }
  if ((param_1 & 0x20000000) != 0) {
    lVar1 = lVar1 + 0x10;
  }
  if ((param_1 & 0x10) != 0) {
    lVar1 = lVar1 + 0xc;
  }
  if ((param_1 & 0x40) != 0) {
    lVar1 = lVar1 + 4;
  }
  if ((param_1 & 0x100) != 0) {
    lVar1 = lVar1 + 4;
  }
  if ((param_1 & 0x200) == 0) {
    if ((param_1 & 0x400) == 0) {
      if ((param_1 & 0x800) == 0) {
        if ((param_1 & 0x2000000) != 0) {
          lVar1 = lVar1 + 0x10;
        }
      }
      else {
        lVar1 = lVar1 + 0xc;
      }
    }
    else {
      lVar1 = lVar1 + 8;
    }
  }
  else {
    lVar1 = lVar1 + 4;
  }
  if ((param_1 & 0x1000) == 0) {
    if ((param_1 & 0x2000) == 0) {
      if ((param_1 & 0x4000) == 0) {
        if ((param_1 & 0x4000000) != 0) {
          lVar1 = lVar1 + 0x10;
        }
      }
      else {
        lVar1 = lVar1 + 0xc;
      }
    }
    else {
      lVar1 = lVar1 + 8;
    }
  }
  else {
    lVar1 = lVar1 + 4;
  }
  if ((param_1 & 0x8000) == 0) {
    if ((param_1 & 0x10000) == 0) {
      if ((param_1 & 0x20000) == 0) {
        if ((param_1 & 0x8000000) != 0) {
          lVar1 = lVar1 + 0x10;
        }
      }
      else {
        lVar1 = lVar1 + 0xc;
      }
    }
    else {
      lVar1 = lVar1 + 8;
    }
  }
  else {
    lVar1 = lVar1 + 4;
  }
  if ((param_1 & 0x40000) == 0) {
    if ((param_1 & 0x80000) == 0) {
      if ((param_1 & 0x100000) == 0) {
        if ((param_1 & 0x10000000) != 0) {
          lVar1 = lVar1 + 0x10;
        }
      }
      else {
        lVar1 = lVar1 + 0xc;
      }
    }
    else {
      lVar1 = lVar1 + 8;
    }
  }
  else {
    lVar1 = lVar1 + 4;
  }
  return lVar1;
}


