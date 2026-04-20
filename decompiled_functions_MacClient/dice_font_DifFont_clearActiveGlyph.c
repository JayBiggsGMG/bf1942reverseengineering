/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::clearActiveGlyph
 * Entry: 0033b8d4
 * Naming: semantic
 */


/* dice::font::DifFont::clearActiveGlyph() */

void __thiscall dice::font::DifFont::clearActiveGlyph(DifFont *this)

{
  pair *ppVar1;
  DifFont *local_20 [8];
  
  local_20[0] = *(DifFont **)(this + 8);
  while (local_20[0] != this + 4) {
    ppVar1 = std::
             __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
             ::find_or_insert<wchar_t,unsigned_long>
                       ((__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
                         *)(this + 0xc),(wchar_t *)(local_20[0] + 0xc));
    if (*(int *)(ppVar1 + 4) != 0) {
      ppVar1 = std::
               __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
               ::find_or_insert<wchar_t,unsigned_long>
                         ((__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
                           *)(this + 0xc),(wchar_t *)(local_20[0] + 0xc));
      if (*(void **)(ppVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)(ppVar1 + 4));
      }
      ppVar1 = std::
               __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
               ::find_or_insert<wchar_t,unsigned_long>
                         ((__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
                           *)(this + 0xc),(wchar_t *)(local_20[0] + 0xc));
      *(undefined4 *)(ppVar1 + 4) = 0;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return;
}


