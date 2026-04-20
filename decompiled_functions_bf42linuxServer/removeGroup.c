// Original: removeGroup
// Cleaned: removeGroup
// Address: 0x0816ED40


/* dice::bf::BFSpawnPointManager::removeGroup(int) */

void dice::bf::BFSpawnPointManager::removeGroup(int param_1)

{
  void *pvVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c;
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
  ::find((uint *)local_3c);
  local_2c = local_3c[0];
  p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x4c);
  if (local_3c[0] != p_Var3) {
    pvVar1 = *(void **)(local_3c[0] + 0x14);
    if (pvVar1 != (void *)0x0) {
      std::__simple_alloc<dice::ref2::world::ISpawnPoint*,std::__default_alloc_template<true,0>>::
      deallocate(*(ISpawnPoint ***)((int)pvVar1 + 0x18),
                 *(int *)((int)pvVar1 + 0x20) - (int)*(ISpawnPoint ***)((int)pvVar1 + 0x18) >> 2);
      std::string::~string((string *)((int)pvVar1 + 0x10));
      operator_delete(pvVar1);
      p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x4c);
    }
    local_3c[0] = local_2c;
    p_Var2 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_2c,(_Rb_tree_node_base **)(*(int *)(param_1 + 0x4c) + 4),
                        (_Rb_tree_node_base **)(*(int *)(param_1 + 0x4c) + 8),
                        (_Rb_tree_node_base **)(p_Var3 + 0xc));
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var2,1);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  }
  return;
}

