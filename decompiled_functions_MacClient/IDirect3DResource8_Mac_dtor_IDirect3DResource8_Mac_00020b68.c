/*
 * Program: Battlefield 1942
 * Function: IDirect3DResource8_Mac::~IDirect3DResource8_Mac
 * Entry: 00020b68
 * Naming: semantic
 */


/* IDirect3DResource8_Mac::~IDirect3DResource8_Mac() */

void __thiscall IDirect3DResource8_Mac::~IDirect3DResource8_Mac(IDirect3DResource8_Mac *this)

{
  __vec_deleter<ResourceChildInfo,std::allocator<ResourceChildInfo>> *this_00;
  
  *(undefined ***)this = &PTR_QueryInterface_008f1ea0;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1edc;
  this_00 = *(__vec_deleter<ResourceChildInfo,std::allocator<ResourceChildInfo>> **)(this + 0x14);
  if (this_00 != (__vec_deleter<ResourceChildInfo,std::allocator<ResourceChildInfo>> *)0x0) {
    std::__vec_deleter<ResourceChildInfo,std::allocator<ResourceChildInfo>>::~__vec_deleter(this_00)
    ;
    operator_delete(this_00);
  }
  IUnknown_Mac::~IUnknown_Mac((IUnknown_Mac *)this);
  operator_delete(this);
  return;
}


