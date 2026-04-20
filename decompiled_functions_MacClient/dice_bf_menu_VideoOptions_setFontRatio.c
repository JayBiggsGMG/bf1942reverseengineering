/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setFontRatio
 * Entry: 004a3c30
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setFontRatio(float) */

void __thiscall dice::bf::menu::VideoOptions::setFontRatio(VideoOptions *this,float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = *(int *)(this + 0x40);
  fVar2 = font::DifFont::m_fRatio640;
  fVar3 = font::DifFont::m_fRatio1024;
  fVar4 = param_1;
  fVar5 = font::DifFont::m_fRatio1280;
  if (iVar1 != 0x480) {
    fVar4 = font::DifFont::m_fRatio1152;
    if (iVar1 < 0x480) {
      fVar3 = param_1;
      if (iVar1 != 0x400) {
        if (0x3ff < iVar1) {
          return;
        }
        fVar2 = param_1;
        fVar3 = font::DifFont::m_fRatio1024;
        if (iVar1 != 0x280) {
          return;
        }
      }
    }
    else {
      fVar5 = param_1;
      if (iVar1 != 0x500) {
        return;
      }
    }
  }
  font::DifFont::m_fRatio1280 = fVar5;
  font::DifFont::m_fRatio1152 = fVar4;
  font::DifFont::m_fRatio1024 = fVar3;
  font::DifFont::m_fRatio640 = fVar2;
  updateFontsResolution(this);
  ref2::menu::Ref2System::flushCache(*(Ref2System **)(this + 4));
  return;
}


