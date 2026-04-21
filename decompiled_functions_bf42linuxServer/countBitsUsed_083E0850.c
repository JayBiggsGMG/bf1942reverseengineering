// Original: countBitsUsed
// Cleaned: countBitsUsed
// Address: 0x083E0850


/* dice::ref2::geom::(anonymous namespace)::countBitsUsed(unsigned int) */

int dice::ref2::geom::(anonymous_namespace)::countBitsUsed(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x10000) {
    if (param_1 < 0x100) {
      if (param_1 < 0x10) {
        iVar1 = *(int *)(countBitsUsed(unsigned_int)::aLut + param_1 * 4);
      }
      else {
        iVar1 = *(int *)(countBitsUsed(unsigned_int)::aLut + (param_1 >> 4) * 4) + 4;
      }
    }
    else if (param_1 < 0x1000) {
      iVar1 = countBitsUsed(param_1 >> 8);
      iVar1 = iVar1 + 8;
    }
    else {
      iVar1 = countBitsUsed(param_1 >> 0xc);
      iVar1 = iVar1 + 0xc;
    }
  }
  else if (param_1 < 0x1000000) {
    if (param_1 < 0x100000) {
      iVar1 = *(int *)(countBitsUsed(unsigned_int)::aLut + (param_1 >> 0x10) * 4) + 0x10;
    }
    else {
      iVar1 = *(int *)(countBitsUsed(unsigned_int)::aLut + (param_1 >> 0x14) * 4) + 0x14;
    }
  }
  else if (param_1 < 0x10000000) {
    iVar1 = *(int *)(countBitsUsed(unsigned_int)::aLut + (param_1 >> 0x18) * 4) + 0x18;
  }
  else {
    iVar1 = *(int *)(countBitsUsed(unsigned_int)::aLut + (param_1 >> 0x1c) * 4) + 0x1c;
  }
  return iVar1;
}

