// Original: ~GameEventManager
// Cleaned: GameEventManager
// Address: 0x08133740


/* dice::bf::GameEventManager::~GameEventManager() */

void __thiscall dice::bf::GameEventManager::~GameEventManager(GameEventManager *this)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  
  *(undefined ***)this = &PTR_addRef_086c8b48;
  uVar1 = reset(this);
  if (*(int *)(this + 0x78) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::bf::GameEventList*>,std::_Select1st<std::pair<int_const,dice::bf::GameEventList*>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::GameEventList*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x74) + 4));
    *(int *)(*(int *)(this + 0x74) + 8) = *(int *)(this + 0x74);
    *(undefined4 *)(*(int *)(this + 0x74) + 4) = 0;
    uVar1 = *(uint *)(this + 0x74);
    *(uint *)(uVar1 + 0xc) = uVar1;
    *(undefined4 *)(this + 0x78) = 0;
  }
  uVar2 = uVar1;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::bf::GameEventList*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x74),1);
  local_12c = *(undefined4 *)(this + 0x54);
  local_124 = *(undefined4 *)(this + 0x5c);
  local_120 = *(undefined4 *)(this + 0x60);
  local_128 = *(undefined4 *)(this + 0x58);
  local_138 = *(undefined4 *)(this + 0x68);
  local_13c = *(undefined4 *)(this + 100);
  local_134 = *(undefined4 *)(this + 0x6c);
  local_130 = *(undefined4 *)(this + 0x70);
  uVar1 = uVar1 & 0xffff0000;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::EventSaveQueueEntry,dice::bf::EventSaveQueueEntry&,dice::bf::EventSaveQueueEntry*>>
            (&local_12c,&local_13c,uVar1,uVar2);
  std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
  ~_Deque_base((_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                *)(this + 0x4c));
  local_12c = *(undefined4 *)(this + 0x2c);
  local_124 = *(undefined4 *)(this + 0x34);
  local_120 = *(undefined4 *)(this + 0x38);
  local_128 = *(undefined4 *)(this + 0x30);
  local_138 = *(undefined4 *)(this + 0x40);
  local_13c = *(undefined4 *)(this + 0x3c);
  local_134 = *(undefined4 *)(this + 0x44);
  local_130 = *(undefined4 *)(this + 0x48);
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::EventSaveQueueEntry,dice::bf::EventSaveQueueEntry&,dice::bf::EventSaveQueueEntry*>>
            (&local_12c,&local_13c,uVar1 & 0xffff0000);
  std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
  ~_Deque_base((_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                *)(this + 0x24));
  operator_delete(this);
  return;
}

