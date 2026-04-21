/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::~ResourceManager
 * Entry: 00275548
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::~ResourceManager() */

void __thiscall dice::ref2::io::ResourceManager::~ResourceManager(ResourceManager *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  ResourceManager *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_00919fa0;
  *(undefined ***)(this + 4) = &PTR_addRef_00919ff4;
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
  }
  std::
  __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
                     *)(this + 0x18));
  local_18[0] = this + 0x10;
  local_1c = *(undefined4 *)(this + 0x14);
  std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
  erase(auStack_20,(longlong)(int)this + 0xc,&local_1c,local_18);
  operator_delete(this);
  return;
}


