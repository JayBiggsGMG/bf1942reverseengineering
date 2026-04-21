/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::buildGlyphs
 * Entry: 0033b5cc
 * Naming: semantic
 */


/* dice::font::DifFont::buildGlyphs(std::istream&) */

void __thiscall dice::font::DifFont::buildGlyphs(DifFont *this,istream *param_1)

{
  istream *piVar1;
  double dVar2;
  wchar_t local_70 [2];
  uint local_6c;
  float local_68;
  float local_64;
  float local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  float local_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  
  std::istream::operator>>(param_1,&local_6c);
  dVar2 = 4503601774854144.0;
  while ((local_6c != 0 && (((byte)param_1[*(int *)(*(int *)param_1 + -0xc) + 0x32] & 2) == 0))) {
    piVar1 = (istream *)std::istream::operator>>(param_1,(ushort *)local_70);
    piVar1 = (istream *)std::istream::operator>>(piVar1,&local_68);
    piVar1 = (istream *)std::istream::operator>>(piVar1,&local_64);
    piVar1 = (istream *)std::istream::operator>>(piVar1,&local_60);
    std::istream::operator>>(piVar1,(int *)&local_4c);
    piVar1 = (istream *)std::istream::operator>>(param_1,&local_5c);
    piVar1 = (istream *)std::istream::operator>>(piVar1,&local_58);
    piVar1 = (istream *)std::istream::operator>>(piVar1,&local_54);
    std::istream::operator>>(piVar1,&local_50);
    local_34 = (float)((double)CONCAT44(0x43300000,local_4c ^ 0x80000000) - dVar2);
    local_48 = local_68;
    local_44 = local_64;
    local_40 = local_60;
    local_3c = (undefined2)local_5c;
    local_3a = (undefined2)local_58;
    local_38 = (undefined2)local_54;
    local_36 = (undefined2)local_50;
    local_28 = 0x43300000;
    uStack_24 = (local_50 & 0xffff) - (local_58 & 0xffff) ^ 0x80000000;
    local_30 = (float)((double)CONCAT44(0x43300000,uStack_24) - dVar2);
    addGlyph(this,local_70[0],(GlyphMetricEx *)&local_48);
    local_6c = local_6c - 1;
  }
  return;
}


