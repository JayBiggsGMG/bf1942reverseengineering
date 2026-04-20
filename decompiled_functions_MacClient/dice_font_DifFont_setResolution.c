/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::setResolution
 * Entry: 0033b818
 * Naming: semantic
 */


/* dice::font::DifFont::setResolution(int, __bool8) */

void __thiscall dice::font::DifFont::setResolution(DifFont *this,uint param_1,char param_3)

{
  int iVar1;
  uint uStack0000001c;
  
  uStack0000001c = param_1;
  iVar1 = translateWidth2FontRes(this,(int *)&stack0x0000001c);
  if ((param_3 != '\0') || (iVar1 != *(int *)(this + 0x18))) {
    if ((iVar1 < 1) || (8 < iVar1)) {
      iVar1 = 2;
    }
    *(int *)(this + 0x18) = iVar1;
    *(float *)(this + 0x1c) =
         (float)((double)CONCAT44(0x43300000,uStack0000001c ^ 0x80000000) - 4503601774854144.0) /
         800.0;
    rebuildGlyphTable(this);
  }
  return;
}


