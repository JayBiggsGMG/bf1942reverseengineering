/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::DifFontRenderer::charKerning
 * Entry: 0033c7c4
 * Naming: semantic
 */


/* dice::ref2::menu::DifFontRenderer::charKerning(int, int) */

void __thiscall
dice::ref2::menu::DifFontRenderer::charKerning(DifFontRenderer *this,int param_1,int param_2)

{
  font::DifFont::getKernAmount(*(DifFont **)(this + 0x18),(wchar_t)param_1,(wchar_t)param_2);
  return;
}


