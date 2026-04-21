/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::~GameEventManager
 * Entry: 003dcf78
 * Naming: semantic
 */


/* dice::bf::GameEventManager::~GameEventManager() */

void __thiscall dice::bf::GameEventManager::~GameEventManager(GameEventManager *this)

{
  *(undefined ***)this = &PTR_addRef_00929770;
  reset(this);
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x54));
  std::
  __deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
  ::~__deque_deleter((__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                      *)(this + 0x3c));
  std::
  __deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
  ::~__deque_deleter((__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                      *)(this + 0x24));
  operator_delete(this);
  return;
}


