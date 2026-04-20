/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::~ObjectSpawner
 * Entry: 00150bd8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::~ObjectSpawner() */

void __thiscall dice::ref2::world::ObjectSpawner::~ObjectSpawner(ObjectSpawner *this)

{
  BFSpawnPointManager *this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  *(undefined ***)this = &PTR_addRef_009082a0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00908360;
  (**(code **)(*objectManager + 0xa8))(objectManager,this);
  if (*(int *)(this + 0x114) != -1) {
    this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
    bf::BFSpawnPointManager::removeObjectSpawner(this_00,this);
  }
  iVar3 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0x11c); uVar2 = uVar2 + 1) {
    if ((*(int *)(*(int *)(this + 0x118) + iVar3) != -1) &&
       (iVar1 = (**(code **)(*objectManager + 0x20))(), iVar1 != 0)) {
      if (*(int **)(iVar1 + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x60) + 0xd4))();
      }
    }
    iVar3 = iVar3 + 4;
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x144));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 300));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x118));
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"mem err");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this);
  return;
}


