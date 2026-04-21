// Original: ~BotManager
// Cleaned: BotManager
// Address: 0x0849F960


/* dice::bf::ai::BotManager::~BotManager() */

void __thiscall dice::bf::ai::BotManager::~BotManager(BotManager *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__BotManager_086fd268;
  *(undefined ***)(this + 4) = &PTR__BotManager_086fd360;
  reset(this);
  puVar1 = *(undefined4 **)(this + 8);
  if (puVar1 != (undefined4 *)0x0) {
    std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
    deallocate((BotInfo **)*puVar1,puVar1[2] - (int)*puVar1 >> 2);
    operator_delete(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
    deallocate((BotInfo **)*puVar1,puVar1[2] - (int)*puVar1 >> 2);
    operator_delete(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
    deallocate((BotInfo **)*puVar1,puVar1[2] - (int)*puVar1 >> 2);
    operator_delete(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
    deallocate((BotInfo **)*puVar1,puVar1[2] - (int)*puVar1 >> 2);
    operator_delete(puVar1);
  }
  std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
  deallocate(*(BotInfo ***)(this + 0xe4),
             *(int *)(this + 0xec) - (int)*(BotInfo ***)(this + 0xe4) >> 2);
  if (*(int *)(this + 0xdc) != 0) {
    std::
    _Rb_tree<dice::bf::ai::IAIObject*,std::pair<dice::bf::ai::IAIObject*const,unsigned_int>,std::_Select1st<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>,std::less<dice::bf::ai::IAIObject*>,std::allocator<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xd8) + 4));
    *(int *)(*(int *)(this + 0xd8) + 8) = *(int *)(this + 0xd8);
    *(undefined4 *)(*(int *)(this + 0xd8) + 4) = 0;
    *(int *)(*(int *)(this + 0xd8) + 0xc) = *(int *)(this + 0xd8);
    *(undefined4 *)(this + 0xdc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xd8),1);
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0xcc),*(int *)(this + 0xd4) - (int)*(uint **)(this + 0xcc) >> 2);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x44));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x44),0xc);
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x38),*(int *)(this + 0x40) - (int)*(int **)(this + 0x38) >> 2);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x34));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x34),0xc);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x30));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x30),0xc);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x2c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x2c),0xc);
  std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
  deallocate(*(BotInfo ***)(this + 0x20),
             *(int *)(this + 0x28) - (int)*(BotInfo ***)(this + 0x20) >> 2);
  std::_List_base<dice::bf::ai::Bot*,std::allocator<dice::bf::ai::Bot*>>::clear
            ((_List_base<dice::bf::ai::Bot*,std::allocator<dice::bf::ai::Bot*>> *)(this + 0x1c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1c),0xc);
  std::
  _List_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::clear((_List_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
           *)(this + 0x18));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x18),0xc);
  IBotManagerModifier::~IBotManagerModifier((IBotManagerModifier *)(this + 4));
  IBotManager::~IBotManager((IBotManager *)this);
  operator_delete(this);
  return;
}

