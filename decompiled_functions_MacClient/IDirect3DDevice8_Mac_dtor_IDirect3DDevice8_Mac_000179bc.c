/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::~IDirect3DDevice8_Mac
 * Entry: 000179bc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::~IDirect3DDevice8_Mac() */

void __thiscall IDirect3DDevice8_Mac::~IDirect3DDevice8_Mac(IDirect3DDevice8_Mac *this)

{
  short sVar1;
  
  *(undefined ***)this = &PTR_QueryInterface_008f1ab8;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1c4c;
  _GammaCleanup();
  destroyGLContext(this);
  while (sVar1 = *(short *)(this + 0x76ec), *(short *)(this + 0x76ec) = sVar1 + -1, sVar1 != 0) {
    operator_delete__(*(void **)(*(int *)(this + 0x76e8) + (uint)*(ushort *)(this + 0x76ec) * 4));
  }
  if (*(void **)(this + 0x76e8) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x76e8));
  }
  std::
  __tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
                     *)(this + 0x6ad4));
  std::
  __tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
                     *)(this + 0xe6c));
  std::
  __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                     *)(this + 0xd30));
  IUnknown_Mac::~IUnknown_Mac((IUnknown_Mac *)this);
  operator_delete(this);
  return;
}


