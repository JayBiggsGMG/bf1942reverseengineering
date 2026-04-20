/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::is2DRendering
 * Entry: 0001ea38
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::is2DRendering() */

pair __thiscall IDirect3DDevice8_Mac::is2DRendering(IDirect3DDevice8_Mac *this)

{
  pair *ppVar1;
  void *local_20 [8];
  
  local_20[0] = (void *)_aglGetCurrentContext();
  ppVar1 = std::
           __tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
           ::find_or_insert<void_const*,char>
                     ((__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
                       *)(this + 0xe6c),local_20);
  return ppVar1[4];
}


