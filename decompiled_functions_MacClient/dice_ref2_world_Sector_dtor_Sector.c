/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Sector::~Sector
 * Entry: 00064bdc
 * Naming: semantic
 */


/* dice::ref2::world::Sector::~Sector() */

void __thiscall dice::ref2::world::Sector::~Sector(Sector *this)

{
  __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *this_00;
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_008f5eb8;
  for (puVar1 = *(undefined4 **)(this + 0x14);
      puVar1 != (undefined4 *)(*(int *)(this + 0x14) + *(int *)(this + 0x18) * 4);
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
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x14));
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
  ~__tree_deleter((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
                  (this + 8));
  *(undefined **)this = &DAT_00967520;
  operator_delete(this);
  return;
}


