/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::FileManager
 * Entry: 00286508
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::FileManager() */

void __thiscall dice::ref2::io::FileManager::FileManager(FileManager *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a810;
  *(undefined ***)this = &PTR_addRef_0091a540;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(FileManager **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  std::
  __list_deleter<dice::ref2::io::FileManager::MergeDirectory,std::allocator<dice::ref2::io::FileManager::MergeDirectory>>
  ::__list_deleter((__list_deleter<dice::ref2::io::FileManager::MergeDirectory,std::allocator<dice::ref2::io::FileManager::MergeDirectory>>
                    *)(this + 0x24));
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(FileManager **)(this + 0x38) = this + 0x34;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (FileManager)0x0;
  return;
}


