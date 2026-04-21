/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::buildKerningTable
 * Entry: 0033b528
 * Naming: semantic
 */


/* dice::font::DifFont::buildKerningTable(std::istream&) */

void __thiscall dice::font::DifFont::buildKerningTable(DifFont *this,istream *param_1)

{
  istream *piVar1;
  wchar_t local_20;
  wchar_t local_1e;
  uint local_1c;
  float local_18 [6];
  
  std::istream::operator>>(param_1,&local_1c);
  while( true ) {
    if ((local_1c == 0) || (((byte)param_1[*(int *)(*(int *)param_1 + -0xc) + 0x32] & 2) != 0))
    break;
    piVar1 = (istream *)std::istream::operator>>(param_1,(ushort *)&local_20);
    piVar1 = (istream *)std::istream::operator>>(piVar1,(ushort *)&local_1e);
    std::istream::operator>>(piVar1,local_18);
    addKerningPair(this,local_20,local_1e,local_18[0]);
    local_1c = local_1c - 1;
  }
  return;
}


