/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::getFontRatio
 * Entry: 004a3cfc
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::getFontRatio() */

double __thiscall dice::bf::menu::VideoOptions::getFontRatio(VideoOptions *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x40);
  if (iVar1 == 0x500) {
    return (double)font::DifFont::m_fRatio1280;
  }
  if (iVar1 < 0x500) {
    if (iVar1 == 0x400) {
      return (double)font::DifFont::m_fRatio1024;
    }
    if (iVar1 < 0x400) {
      if (((iVar1 != 800) && (iVar1 < 800)) && (iVar1 == 0x280)) {
        return (double)font::DifFont::m_fRatio640;
      }
    }
    else if (iVar1 == 0x480) goto LAB_004a3d94;
  }
  else if ((iVar1 == 0x780) || ((0x77f < iVar1 && (iVar1 == 0x800)))) {
LAB_004a3d94:
    return (double)font::DifFont::m_fRatio1152;
  }
  return 1.0;
}


