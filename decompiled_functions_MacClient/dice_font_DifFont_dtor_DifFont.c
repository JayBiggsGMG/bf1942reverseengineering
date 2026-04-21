/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::~DifFont
 * Entry: 0033b348
 * Naming: semantic
 */


/* dice::font::DifFont::~DifFont() */

void __thiscall dice::font::DifFont::~DifFont(DifFont *this)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  __tree_node_base *local_20 [8];
  
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>::node*,1>
                  ::second();
  local_20[0] = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var2 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<wchar_t_const,unsigned_long>>>,1>
             ::second();
    if (local_20[0] == p_Var2) break;
    if (*(void **)(local_20[0] + 0x10) != (void *)0x0) {
      operator_delete(*(void **)(local_20[0] + 0x10));
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>::node*,1>
                  ::second();
  local_20[0] = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var2 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<wchar_t_const,unsigned_long>>>,1>
             ::second();
    if (local_20[0] == p_Var2) break;
    if (*(void **)(local_20[0] + 0x10) != (void *)0x0) {
      operator_delete(*(void **)(local_20[0] + 0x10));
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  std::string::~string((string *)(this + 0x48));
  std::string::~string((string *)(this + 0x3c));
  std::
  __tree_deleter<std::pair<dice::font::DifFont::KerningPair_const,float>,std::__map_do_transform<dice::font::DifFont::KerningPair,float,dice::font::DifFont::KerningPair::Comparator,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>>
  ::~__tree_deleter((__tree_deleter<std::pair<dice::font::DifFont::KerningPair_const,float>,std::__map_do_transform<dice::font::DifFont::KerningPair,float,dice::font::DifFont::KerningPair::Comparator,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>>
                     *)(this + 0x24));
  std::
  __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
                     *)(this + 0xc));
  std::
  __tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
                     *)this);
  return;
}


