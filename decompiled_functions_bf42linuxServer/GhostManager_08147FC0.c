// Original: ~GhostManager
// Cleaned: GhostManager
// Address: 0x08147FC0


/* dice::bf::GhostManager::~GhostManager() */

void __thiscall dice::bf::GhostManager::~GhostManager(GhostManager *this)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_20 [16];
  
  *(undefined ***)this = &PTR_addRef_086c9428;
  reset(this);
  if (*(void **)(this + 0xf0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xf0));
  }
  if (*(int *)(this + 0x34) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
    ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
                *)(this + 0x30),*(_Rb_tree_node **)(*(int *)(this + 0x30) + 4));
    *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
    *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
    *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
    *(undefined4 *)(this + 0x34) = 0;
  }
  uVar1 = *(uint *)(this + 0x3c);
  local_70 = 0;
  if ((int)(*(int *)(this + 0x40) - uVar1) >> 2 == 0) {
    uVar1 = 0;
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::_M_fill_insert
              ((vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *)
               (this + 0x3c),*(undefined4 *)(this + 0x40),0,&local_70);
  }
  else {
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::erase
              (local_20,(vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *)
                        (this + 0x3c),uVar1,*(undefined4 *)(this + 0x40));
  }
  std::__destroy_aux<dice::bf::PrioInfo*>
            (*(undefined4 *)(this + 0x118),*(undefined4 *)(this + 0x11c),uVar1 & 0xffff0000);
  std::__simple_alloc<dice::bf::PrioInfo,std::__default_alloc_template<true,0>>::deallocate
            (*(PrioInfo **)(this + 0x118),
             *(int *)(this + 0x120) - (int)*(PrioInfo **)(this + 0x118) >> 3);
  std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
            (*(ushort **)(this + 0x10c),
             *(int *)(this + 0x114) - (int)*(ushort **)(this + 0x10c) >> 1);
  if (*(int *)(this + 0x104) != 0) {
    std::
    _Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
    ::_M_erase((_Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
                *)(this + 0x100),*(_Rb_tree_node **)(*(int *)(this + 0x100) + 4));
    *(int *)(*(int *)(this + 0x100) + 8) = *(int *)(this + 0x100);
    *(undefined4 *)(*(int *)(this + 0x100) + 4) = 0;
    *(int *)(*(int *)(this + 0x100) + 0xc) = *(int *)(this + 0x100);
    *(undefined4 *)(this + 0x104) = 0;
  }
  uVar1 = std::
          __simple_alloc<std::_Rb_tree_node<unsigned_short>,std::__default_alloc_template<true,0>>::
          deallocate(*(_Rb_tree_node **)(this + 0x100),1);
  if (*(int *)(this + 200) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xc4) + 4));
    *(int *)(*(int *)(this + 0xc4) + 8) = *(int *)(this + 0xc4);
    *(undefined4 *)(*(int *)(this + 0xc4) + 4) = 0;
    uVar1 = *(uint *)(this + 0xc4);
    *(uint *)(uVar1 + 0xc) = uVar1;
    *(undefined4 *)(this + 200) = 0;
  }
  uVar2 = uVar1;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xc4),1);
  local_6c = *(undefined4 *)(this + 0xa4);
  local_64 = *(undefined4 *)(this + 0xac);
  local_68 = *(undefined4 *)(this + 0xa8);
  local_60 = *(undefined4 *)(this + 0xb0);
  local_5c = *(undefined4 *)(this + 0xb4);
  local_58 = *(undefined4 *)(this + 0xb8);
  local_54 = *(undefined4 *)(this + 0xbc);
  local_50 = *(undefined4 *)(this + 0xc0);
  local_4c = local_5c;
  local_48 = local_58;
  local_44 = local_54;
  local_40 = local_50;
  local_3c = local_6c;
  local_38 = local_68;
  local_34 = local_64;
  local_30 = local_60;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry&,dice::bf::GhostManager::ResendQueueEntry*>>
            (&local_6c,&local_5c,uVar1 & 0xffff0000,uVar2);
  std::
  _Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                  *)(this + 0x9c));
  std::
  _List_base<dice::bf::GhostManager::SaveListEntry*,std::allocator<dice::bf::GhostManager::SaveListEntry*>>
  ::clear((_List_base<dice::bf::GhostManager::SaveListEntry*,std::allocator<dice::bf::GhostManager::SaveListEntry*>>
           *)(this + 0x98));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x98),0xc);
  local_6c = *(undefined4 *)(this + 0x58);
  local_68 = *(undefined4 *)(this + 0x5c);
  local_64 = *(undefined4 *)(this + 0x60);
  local_60 = *(undefined4 *)(this + 100);
  local_5c = *(undefined4 *)(this + 0x68);
  local_58 = *(undefined4 *)(this + 0x6c);
  local_54 = *(undefined4 *)(this + 0x70);
  local_50 = *(undefined4 *)(this + 0x74);
  local_4c = local_6c;
  local_48 = local_68;
  local_44 = local_64;
  local_40 = local_60;
  local_3c = local_5c;
  local_38 = local_58;
  local_34 = local_54;
  local_30 = local_50;
  std::_Deque_base<unsigned_short,std::allocator<unsigned_short>>::~_Deque_base
            ((_Deque_base<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x50));
  std::__simple_alloc<dice::bf::GhostObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(GhostObject ***)(this + 0x3c),
             *(int *)(this + 0x44) - (int)*(GhostObject ***)(this + 0x3c) >> 2);
  if (*(int *)(this + 0x34) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
    ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
                *)(this + 0x30),*(_Rb_tree_node **)(*(int *)(this + 0x30) + 4));
    *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
    *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
    *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
    *(undefined4 *)(this + 0x34) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x30),1);
  if (*(int *)(this + 0x24) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
    ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
                *)(this + 0x20),*(_Rb_tree_node **)(*(int *)(this + 0x20) + 4));
    *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x20),1);
  if (*(int *)(this + 0x18) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
    ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
                *)(this + 0x14),*(_Rb_tree_node **)(*(int *)(this + 0x14) + 4));
    *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
    *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x14),1);
  operator_delete(this);
  return;
}

