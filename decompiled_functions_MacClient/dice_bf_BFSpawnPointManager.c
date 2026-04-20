/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::BFSpawnPointManager
 * Entry: 003bfbdc
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::BFSpawnPointManager() */

void __thiscall dice::bf::BFSpawnPointManager::BFSpawnPointManager(BFSpawnPointManager *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00968d58;
  *(undefined **)(this + 4) = &DAT_00967578;
  *(undefined **)(this + 4) = &DAT_00967548;
  this[0x20] = SUB41((ref2::world::NetworkableBase::g_memBlockSize <<
                     (int)LZCOUNT(ref2::world::NetworkableBase::g_memBlockSize ^ 0x34)) >> 0x1f,0);
  this[0x21] = (BFSpawnPointManager)0x1;
  this[0x10] = (BFSpawnPointManager)0x1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(float *)(this + 0x14) = 1.0;
  this[0x18] = (BFSpawnPointManager)0x1;
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR_addRef_00928470;
  *(undefined ***)(this + 4) = &PTR_addRef_009284ac;
  *(undefined4 *)(this + 0x38) = 1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x3c));
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(BFSpawnPointManager **)(this + 0x50) = this + 0x4c;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(BFSpawnPointManager **)(this + 0x5c) = this + 0x58;
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 100));
  this[0x70] = (BFSpawnPointManager)0x0;
  std::string::string((string *)(this + 0x74),"soldier_spawn");
  std::string::string((string *)(this + 0x80),"vehicle_spawn");
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  this[0x9c] = (BFSpawnPointManager)0x0;
  *(undefined4 *)(this + 0x8c) = 0;
  return;
}


