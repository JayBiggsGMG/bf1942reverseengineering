/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::~BFSpawnPointManager
 * Entry: 003bfe04
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::~BFSpawnPointManager() */

void __thiscall dice::bf::BFSpawnPointManager::~BFSpawnPointManager(BFSpawnPointManager *this)

{
  longlong lVar1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  BFSpawnPointManager *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  BFSpawnPointManager *local_1c [7];
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR_addRef_00928470;
  *(undefined ***)(this + 4) = &PTR_addRef_009284ac;
  (**(code **)(*(int *)this + 0x14))();
  std::
  __vec_deleter<dice::bf::BFSpawnPointManager::SPLine,std::allocator<dice::bf::BFSpawnPointManager::SPLine>>
  ::~__vec_deleter((__vec_deleter<dice::bf::BFSpawnPointManager::SPLine,std::allocator<dice::bf::BFSpawnPointManager::SPLine>>
                    *)(this + 0x90));
  std::string::~string((string *)(this + 0x80));
  std::string::~string((string *)(this + 0x74));
  local_28 = this + 0x68;
  local_2c = *(undefined4 *)(this + 0x6c);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_30,lVar1 + 100,&local_2c,&local_28);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x54));
  __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EED2Ev
            (lVar1 + 0x48);
  local_1c[0] = this + 0x40;
  local_20 = *(undefined4 *)(this + 0x44);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_24,lVar1 + 0x3c,&local_20,local_1c);
  if (this[0x1c] == (BFSpawnPointManager)0x0) {
    ref2::Malloc::free(this);
  }
  else {
    (**(code **)(*ref2::world::NetworkableBase::mMemoryPool + 0x10))
              (ref2::world::NetworkableBase::mMemoryPool,lVar1);
  }
  return;
}


