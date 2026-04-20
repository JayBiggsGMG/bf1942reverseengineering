/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::DifFontRenderer::charMetrics
 * Entry: 0033c754
 * Naming: semantic
 */


/* dice::ref2::menu::DifFontRenderer::charMetrics(int, dice::meme::CharacterMetrics&) */

bool __thiscall
dice::ref2::menu::DifFontRenderer::charMetrics
          (DifFontRenderer *this,int param_1,CharacterMetrics *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = font::DifFont::getGlyph(*(DifFont **)(this + 0x18),(wchar_t)param_1);
  if (iVar5 != 0) {
    uVar1 = *(undefined4 *)(iVar5 + 0x18);
    uVar2 = *(undefined4 *)(iVar5 + 0x1c);
    uVar3 = *(undefined4 *)(iVar5 + 0xc);
    uVar4 = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)param_2 = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    *(undefined4 *)(param_2 + 0x10) = uVar1;
  }
  return iVar5 != 0;
}


