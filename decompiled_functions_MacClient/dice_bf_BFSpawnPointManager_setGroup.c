/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::setGroup
 * Entry: 003bff0c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::setGroup(unsigned int) */

void __thiscall dice::bf::BFSpawnPointManager::setGroup(BFSpawnPointManager *this,uint param_1)

{
  uint uStack0000001c;
  BFSpawnPointManager *local_e0 [2];
  uint local_d8;
  BFSpawnGroup *local_d4;
  pair apStack_d0 [8];
  string asStack_c8 [12];
  string asStack_bc [12];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  uStack0000001c = param_1;
  if (0x7f < param_1) {
    std::string::string(asStack_c8,"");
    std::string::string(asStack_bc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_c8,0,asStack_bc);
    std::operator<<(aoStack_90,"TBM: group nr out of range!");
    ref2::Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_bc);
    std::string::~string(asStack_c8);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_e0);
  if (local_e0[0] == this + 0x58) {
    local_d4 = operator_new(0x30);
    if (local_d4 == (BFSpawnGroup *)0x0) {
      return;
    }
    BFSpawnGroup::BFSpawnGroup(local_d4);
    local_d8 = uStack0000001c;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::insert_one(apStack_d0);
  }
  *(uint *)(this + 0x60) = uStack0000001c;
  return;
}


