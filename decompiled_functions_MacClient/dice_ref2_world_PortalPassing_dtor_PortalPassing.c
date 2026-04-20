/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalPassing::~PortalPassing
 * Entry: 00064824
 * Naming: semantic
 */


/* dice::ref2::world::PortalPassing::~PortalPassing() */

void __thiscall dice::ref2::world::PortalPassing::~PortalPassing(PortalPassing *this)

{
  __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *this_00;
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_008f5e90;
  for (puVar1 = *(undefined4 **)(this + 0x18);
      puVar1 != (undefined4 *)(*(int *)(this + 0x18) + *(int *)(this + 0x1c) * 4);
      puVar1 = puVar1 + 1) {
    this_00 = (__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
              *puVar1;
    if (this_00 !=
        (__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)0x0) {
      std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
      ~__tree_deleter(this_00);
      operator_delete(this_00);
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  operator_delete(this);
  return;
}


