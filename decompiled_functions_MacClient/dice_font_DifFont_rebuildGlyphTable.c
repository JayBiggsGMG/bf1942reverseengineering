/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::rebuildGlyphTable
 * Entry: 0033bc18
 * Naming: semantic
 */


/* dice::font::DifFont::rebuildGlyphTable(dice::font::DifFontResolution) */

void __thiscall dice::font::DifFont::rebuildGlyphTable(DifFont *this,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  pair *ppVar3;
  DifFont *local_20 [8];
  
  switch(param_2) {
  default:
    clearActiveGlyph(this);
    local_20[0] = *(DifFont **)(this + 8);
    while (local_20[0] != this + 4) {
      puVar2 = operator_new(0x20);
      if (puVar2 != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(local_20[0] + 0x10);
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(puVar1 + 4);
        *(undefined2 *)((int)puVar2 + 0x12) = *(undefined2 *)((int)puVar1 + 0x12);
        *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(puVar1 + 5);
        *(undefined2 *)((int)puVar2 + 0x16) = *(undefined2 *)((int)puVar1 + 0x16);
        puVar2[6] = puVar1[6];
        puVar2[7] = puVar1[7];
      }
      ppVar3 = std::
               __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
               ::find_or_insert<wchar_t,unsigned_long>
                         ((__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
                           *)(this + 0xc),(wchar_t *)(local_20[0] + 0xc));
      *(undefined4 **)(ppVar3 + 4) = puVar2;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_20);
    }
    break;
  case 1:
    clearActiveGlyph(this);
    recalculateMetrics(m_fRatio640,1.25);
    break;
  case 3:
    clearActiveGlyph(this);
    recalculateMetrics(m_fRatio1024,0.78125);
    break;
  case 4:
  case 7:
  case 8:
    clearActiveGlyph(this);
    recalculateMetrics(m_fRatio1152,0.6944444);
    break;
  case 5:
    clearActiveGlyph(this);
    recalculateMetrics(m_fRatio1280,0.625);
  }
  return;
}


