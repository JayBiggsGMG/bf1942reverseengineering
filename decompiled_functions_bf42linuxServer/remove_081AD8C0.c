// Original: remove
// Cleaned: remove
// Address: 0x081AD8C0


/* dice::ref2::world::SpawnPointManager::remove(unsigned int) */

int dice::ref2::world::SpawnPointManager::remove(char *__filename)

{
  _Rb_tree_node *p_Var1;
  int iVar2;
  _Rb_tree_node_base *local_1c [4];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>>
  ::find((uint *)local_1c);
  iVar2 = 0;
  if (local_1c[0] != *(_Rb_tree_node_base **)(__filename + 8)) {
    p_Var1 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_1c[0],(_Rb_tree_node_base **)(*(int *)(__filename + 8) + 4),
                        (_Rb_tree_node_base **)(*(int *)(__filename + 8) + 8),
                        (_Rb_tree_node_base **)(*(_Rb_tree_node_base **)(__filename + 8) + 0xc));
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var1,1);
    *(int *)(__filename + 0xc) = *(int *)(__filename + 0xc) + -1;
    iVar2 = *(int *)(local_1c[0] + 0x14);
  }
  return iVar2;
}

