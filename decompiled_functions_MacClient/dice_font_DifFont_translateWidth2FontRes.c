/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::translateWidth2FontRes
 * Entry: 0033b758
 * Naming: semantic
 */


/* dice::font::DifFont::translateWidth2FontRes(int&) */

undefined8 __thiscall dice::font::DifFont::translateWidth2FontRes(DifFont *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0x500) {
    return 5;
  }
  if (iVar1 < 0x500) {
    if (iVar1 == 0x400) {
      return 3;
    }
    if (iVar1 < 0x400) {
      if (iVar1 == 800) {
        return 2;
      }
      if ((iVar1 < 800) && (iVar1 == 0x280)) {
        return 1;
      }
    }
    else if (iVar1 == 0x480) {
      return 4;
    }
  }
  else {
    if (iVar1 == 0x780) {
      return 7;
    }
    if (iVar1 < 0x780) {
      if (iVar1 == 0x640) {
        return 6;
      }
    }
    else if (iVar1 == 0x800) {
      return 8;
    }
  }
  *param_1 = 800;
  return 2;
}


