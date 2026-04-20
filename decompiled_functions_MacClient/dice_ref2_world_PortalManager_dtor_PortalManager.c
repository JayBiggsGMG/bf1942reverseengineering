/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::~PortalManager
 * Entry: 00062ad4
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::~PortalManager() */

void __thiscall dice::ref2::world::PortalManager::~PortalManager(PortalManager *this)

{
  __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *this_00;
  undefined4 *puVar1;
  PortalManager *local_20 [8];
  
  *(undefined ***)this = &PTR_addRef_008f5e3c;
  local_20[0] = *(PortalManager **)(this + 0x10);
  while (local_20[0] != this + 0xc) {
    if (*(void **)(local_20[0] + 0x10) != (void *)0x0) {
      operator_delete(*(void **)(local_20[0] + 0x10));
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  for (puVar1 = *(undefined4 **)(this + 0x24);
      puVar1 != (undefined4 *)(*(int *)(this + 0x24) + *(int *)(this + 0x28) * 4);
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
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x24));
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
  ~__tree_deleter((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
                  (this + 0x18));
  std::
  __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
                     *)(this + 8));
  *(undefined **)this = &DAT_009674b0;
  operator_delete(this);
  return;
}


