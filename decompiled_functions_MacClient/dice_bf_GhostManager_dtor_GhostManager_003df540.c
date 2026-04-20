/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::~GhostManager
 * Entry: 003df540
 * Naming: semantic
 */


/* dice::bf::GhostManager::~GhostManager() */

void __thiscall dice::bf::GhostManager::~GhostManager(GhostManager *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  GhostManager *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_009297b0;
  reset(this);
  if (*(void **)(this + 0xd8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xd8));
  }
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           *)(this + 0x30));
  if (*(int *)(this + 0x40) != 0) {
    *(undefined4 *)(this + 0x40) = 0;
  }
  std::__vec_deleter<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>::~__vec_deleter
            ((__vec_deleter<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>> *)(this + 0x100))
  ;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0xf4));
  std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
  ~__tree_deleter((__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>
                   *)(this + 0xe8));
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 0xac));
  std::
  __deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
  ::~__deque_deleter((__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
                      *)(this + 0x94));
  local_18[0] = this + 0x8c;
  local_1c = *(undefined4 *)(this + 0x90);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x88,&local_1c,local_18);
  std::__deque_deleter_common<unsigned_short,std::allocator<unsigned_short>>::
  ~__deque_deleter_common
            ((__deque_deleter_common<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x50))
  ;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x3c));
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 0x30));
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 0x20));
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 0x14));
  operator_delete(this);
  return;
}


