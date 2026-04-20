/*
 * Program: BF1942_r.exe
 * Function: FUN_0095bc56
 * Entry: 0095bc56
 * Naming: address-based
 */


int FUN_0095bc56(uint param_1)

{
  int iVar1;
  uint in_EDX;
  uint unaff_ESI;
  
  if (1 < in_EDX) {
    if (in_EDX != 2) {
      if ((in_EDX < 0xf) && (unaff_ESI < 0x401)) {
        return 2;
      }
      if (((in_EDX == 3) && (unaff_ESI < 0x801)) && (3 < param_1)) {
        return 2;
      }
      if (unaff_ESI < 0x4001) {
        if (in_EDX < 0x22) {
          return 3;
        }
        iVar1 = -0x21;
      }
      else {
        if (0xbfff < unaff_ESI) {
          return -1;
        }
        if (in_EDX < 10) {
          return 3;
        }
        iVar1 = -9;
      }
      if (0xff < in_EDX + iVar1) {
        return ((in_EDX + iVar1) - 0x100) / 0xff + 5;
      }
      return 4;
    }
    if (((unaff_ESI < 0x401) && (param_1 != 0)) && (param_1 < 4)) {
      return 2;
    }
  }
  return -1;
}


