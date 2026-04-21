// Original: removeObjectSpawner
// Cleaned: removeObjectSpawner
// Address: 0x081A8900


/* dice::ref2::world::ObjectManager::removeObjectSpawner(dice::ref2::world::IObject*) */

void dice::ref2::world::ObjectManager::removeObjectSpawner(IObject *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *local_1c [4];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
  ::find((uint *)local_1c);
  if (local_1c[0] != *(_Rb_tree_node_base **)(param_1 + 0x104)) {
    p_Var1 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_1c[0],(_Rb_tree_node_base **)(*(int *)(param_1 + 0x104) + 4),
                        (_Rb_tree_node_base **)(*(int *)(param_1 + 0x104) + 8),
                        (_Rb_tree_node_base **)(*(_Rb_tree_node_base **)(param_1 + 0x104) + 0xc));
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var1,1);
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
  }
  return;
}

