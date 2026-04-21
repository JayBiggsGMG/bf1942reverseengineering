/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::getGlyph
 * Entry: 0033bda4
 * Naming: semantic
 */


/* dice::font::DifFont::getGlyph(wchar_t) const */

undefined4 __thiscall dice::font::DifFont::getGlyph(DifFont *this,wchar_t param_1)

{
  undefined4 uVar1;
  int iStack0000001c;
  DifFont *local_20 [8];
  
  iStack0000001c = (int)param_1;
  std::
  __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
  ::find<wchar_t>((wchar_t *)local_20);
  if (local_20[0] == this + 0x10) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x10);
  }
  return uVar1;
}


