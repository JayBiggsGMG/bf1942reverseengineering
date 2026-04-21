// Original: getStride
// Cleaned: getStride
// Address: 0x0844C240


/* dice::ref2::rend::getStride(unsigned int) */

int dice::ref2::rend::getStride(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 & 1) != 0) {
    iVar1 = 0xc;
  }
  if ((param_1 & 4) != 0) {
    iVar1 = iVar1 + 0x10;
  }
  if ((param_1 & 0x200000) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0x400000) != 0) {
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 0x800000) != 0) {
    iVar1 = iVar1 + 0xc;
  }
  if ((param_1 & 0x1000000) != 0) {
    iVar1 = iVar1 + 0x10;
  }
  if ((param_1 & 0x20000000) != 0) {
    iVar1 = iVar1 + 0x10;
  }
  if ((param_1 & 0x10) != 0) {
    iVar1 = iVar1 + 0xc;
  }
  if ((param_1 & 0x40) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0x100) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0x200) == 0) {
    if ((param_1 & 0x400) == 0) {
      if ((param_1 & 0x800) == 0) {
        if ((param_1 & 0x2000000) != 0) {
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
  if ((param_1 & 0x1000) == 0) {
    if ((param_1 & 0x2000) == 0) {
      if ((param_1 & 0x4000) == 0) {
        if ((param_1 & 0x4000000) != 0) {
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
  if ((short)param_1 < 0) {
    iVar1 = iVar1 + 4;
  }
  else if ((param_1 & 0x10000) == 0) {
    if ((param_1 & 0x20000) == 0) {
      if ((param_1 & 0x8000000) != 0) {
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
  if ((param_1 & 0x40000) == 0) {
    if ((param_1 & 0x80000) == 0) {
      if ((param_1 & 0x100000) == 0) {
        if ((param_1 & 0x10000000) != 0) {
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

