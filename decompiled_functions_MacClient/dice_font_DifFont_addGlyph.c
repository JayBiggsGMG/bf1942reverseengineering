/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::addGlyph
 * Entry: 0033bdfc
 * Naming: semantic
 */


/* dice::font::DifFont::addGlyph(wchar_t, dice::font::GlyphMetricEx&) */

void __thiscall dice::font::DifFont::addGlyph(DifFont *this,wchar_t param_1,GlyphMetricEx *param_2)

{
  int *piVar1;
  pair apStack_18 [24];
  
  piVar1 = operator_new(0x20);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)param_1;
    piVar1[1] = *(int *)param_2;
    piVar1[2] = *(int *)(param_2 + 4);
    piVar1[3] = *(int *)(param_2 + 8);
    *(undefined2 *)(piVar1 + 4) = *(undefined2 *)(param_2 + 0xc);
    *(undefined2 *)((int)piVar1 + 0x12) = *(undefined2 *)(param_2 + 0xe);
    *(undefined2 *)(piVar1 + 5) = *(undefined2 *)(param_2 + 0x10);
    *(undefined2 *)((int)piVar1 + 0x16) = *(undefined2 *)(param_2 + 0x12);
    piVar1[6] = *(int *)(param_2 + 0x14);
    piVar1[7] = *(int *)(param_2 + 0x18);
  }
  std::
  __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
  ::insert_one(apStack_18);
  return;
}


