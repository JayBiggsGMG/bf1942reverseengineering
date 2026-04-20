/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::ResourceManager
 * Entry: 002753f4
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::ResourceManager() */

void __thiscall dice::ref2::io::ResourceManager::ResourceManager(ResourceManager *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a5d8;
  *(undefined ***)this = &PTR_addRef_00919fa0;
  *(undefined ***)(this + 4) = &PTR_addRef_00919ff4;
  *(undefined4 *)(this + 8) = 1;
  std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
  __list_deleter((__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
                  *)(this + 0xc));
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(ResourceManager **)(this + 0x20) = this + 0x1c;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x40] = (ResourceManager)0x0;
  *(undefined4 *)(this + 0x3c) = 51200000;
  return;
}


