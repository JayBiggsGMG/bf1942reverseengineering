// Original: triggerObjectSpawner
// Cleaned: triggerObjectSpawner
// Address: 0x0815F590


/* dice::bf::GameServer::triggerObjectSpawner(unsigned int) */

void __thiscall dice::bf::GameServer::triggerObjectSpawner(GameServer *this,uint param_1)

{
  bool bVar1;
  int iVar2;
  _Rb_tree *p_Var3;
  uint local_194 [62];
  _Rb_tree_node *local_9c [4];
  _Rb_tree_node *local_8c;
  _Rb_tree_node *local_7c [4];
  _Rb_tree_node *local_6c;
  _Rb_tree_node *local_5c [4];
  _Rb_tree_node *local_4c;
  uint local_48;
  _Rb_tree_node *local_3c [4];
  undefined **local_2c [2];
  undefined4 local_24;
  uint local_20;
  
  local_24 = 0;
  local_2c[0] = &PTR_getType_086c7d88;
  local_20 = param_1;
  local_3c[0] = *(_Rb_tree_node **)(*(int *)(this + 0x100) + 8);
  local_4c = *(_Rb_tree_node **)(this + 0x100);
  if (local_3c[0] != local_4c) {
    do {
      if (*(char *)(*(int *)(local_3c[0] + 0x14) + 8) != '\0') {
        GameEventManager::addEvent
                  (*(GameEventManager **)(*(int *)(local_3c[0] + 0x14) + 0x20),
                   (StreamableEvent *)local_2c);
      }
      local_4c = local_3c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
      local_4c = *(_Rb_tree_node **)(this + 0x100);
    } while (local_3c[0] != local_4c);
  }
  iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  if (iVar2 != 0) {
    p_Var3 = (_Rb_tree *)
             (**(code **)(*ref2::world::objectManager + 0xa4))(ref2::world::objectManager);
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_Rb_tree((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
                *)&local_4c,p_Var3);
    if (param_1 < local_48) {
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
      ::lower_bound((uint *)local_5c);
      bVar1 = false;
      local_6c = local_4c;
      if ((local_5c[0] == local_4c) || (param_1 < *(uint *)(local_5c[0] + 0x10))) {
        bVar1 = true;
      }
      if (bVar1) {
        local_8c = local_5c[0];
        local_194[0] = param_1;
        local_9c[0] = local_5c[0];
        local_194[1] = 0;
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
        ::insert_unique(local_7c,(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
                                  *)&local_4c,local_9c,local_194);
        local_5c[0] = local_7c[0];
      }
      ref2::world::ObjectSpawner::playEffectOnObjectSpawner(*(ObjectSpawner **)(local_5c[0] + 0x14))
      ;
    }
    if (local_48 != 0) {
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
      ::_M_erase(*(_Rb_tree_node **)(local_4c + 4));
      *(_Rb_tree_node **)(local_4c + 8) = local_4c;
      *(undefined4 *)(local_4c + 4) = 0;
      *(_Rb_tree_node **)(local_4c + 0xc) = local_4c;
      local_48 = 0;
    }
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_4c,1);
  }
  return;
}

