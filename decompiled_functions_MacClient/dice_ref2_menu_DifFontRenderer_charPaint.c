/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::DifFontRenderer::charPaint
 * Entry: 0033c5f4
 * Naming: semantic
 */


/* dice::ref2::menu::DifFontRenderer::charPaint(int, dice::meme::PaintData&) */

void __thiscall
dice::ref2::menu::DifFontRenderer::charPaint(DifFontRenderer *this,int param_1,PaintData *param_2)

{
  Texture *this_00;
  uint uVar1;
  uint uVar2;
  int iVar4;
  int iVar5;
  undefined8 uVar3;
  char cVar6;
  ulonglong uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  uVar7 = (ulonglong)param_1;
  iVar4 = FUN_007a44cc(this);
  iVar8 = (int)uVar7;
  if (iVar8 < 0) {
    uVar7 = uVar7 & 0xff;
  }
  iVar5 = font::DifFont::getGlyph(*(DifFont **)(iVar4 + 0x18),(wchar_t)uVar7);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else if (iVar8 == 0x20) {
    uVar3 = 1;
  }
  else {
    this_00 = *(Texture **)(iVar4 + 0x14);
    dVar9 = (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar5 + 0x10)) -
                           4503599627370496.0);
    uVar1 = *(uint *)(this_00 + 0x34);
    dVar10 = (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar5 + 0x12)) -
                            4503599627370496.0);
    dVar11 = (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar5 + 0x14)) -
                            4503599627370496.0);
    uVar2 = *(uint *)(this_00 + 0x38);
    dVar12 = (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar5 + 0x16)) -
                            4503599627370496.0);
    cVar6 = Texture::isLinear(this_00);
    if (cVar6 == '\0') {
      dVar9 = (double)(float)(dVar9 / (double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000
                                                                      ) - 4503601774854144.0));
      dVar11 = (double)(float)(dVar11 / (double)(float)((double)CONCAT44(0x43300000,
                                                                         uVar1 ^ 0x80000000) -
                                                       4503601774854144.0));
      dVar10 = (double)(float)(dVar10 / (double)(float)((double)CONCAT44(0x43300000,
                                                                         uVar2 ^ 0x80000000) -
                                                       4503601774854144.0));
      dVar12 = (double)(float)(dVar12 / (double)(float)((double)CONCAT44(0x43300000,
                                                                         uVar2 ^ 0x80000000) -
                                                       4503601774854144.0));
    }
    Texture::paint(*(Texture **)(iVar4 + 0x14),param_2,(float)dVar9,(float)dVar10,(float)dVar11,
                   (float)dVar12);
    uVar3 = 1;
  }
  FUN_007a4518(uVar3);
  return;
}


