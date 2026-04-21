/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::GhostManager
 * Entry: 003df254
 * Naming: semantic
 */


/* dice::bf::GhostManager::GhostManager() */

void __thiscall dice::bf::GhostManager::GhostManager(GhostManager *this)

{
  void *pvVar1;
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_009297b0;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(GhostManager **)(this + 0x1c) = this + 0x18;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(GhostManager **)(this + 0x28) = this + 0x24;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(GhostManager **)(this + 0x38) = this + 0x34;
  std::
  priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
  ::priority_queue((priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
                    *)(this + 0x3c));
  std::deque<unsigned_short,std::allocator<unsigned_short>>::deque
            ((deque<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x50));
  this[0x68] = (GhostManager)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  this[0x70] = (GhostManager)0x0;
  *(double *)(this + 0x74) = 0.0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  this[0x84] = (GhostManager)0x0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x88));
  std::
  deque<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::deque((deque<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
           *)(this + 0x94));
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(GhostManager **)(this + 0xb4) = this + 0xb0;
  *(float *)(this + 0xb8) = -10000.0;
  *(float *)(this + 0xbc) = 10000.0;
  *(undefined4 *)(this + 0xc4) = 0xffffffff;
  *(undefined4 *)(this + 200) = 0xffffffff;
  *(undefined4 *)(this + 0xcc) = 0xffffffff;
  *(undefined4 *)(this + 0xd0) = 0xffffffff;
  *(undefined4 *)(this + 0xd4) = 0xffffffff;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(GhostManager **)(this + 0xf0) = this + 0xec;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x110] = (GhostManager)0x0;
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           *)(this + 0x30));
  if (*(int *)(this + 0x40) != 0) {
    *(undefined4 *)(this + 0x40) = 0;
  }
  pvVar1 = operator_new__(0x2010);
  *(void **)(this + 0xd8) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_d0,0,asStack_c4);
    ref2::formatString((char *)asStack_b8,"Failed to allocate baseLine date");
    std::operator<<(auStack_88,asStack_b8);
    std::string::~string(asStack_b8);
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  return;
}


