// Original: remove
// Cleaned: remove
// Address: 0x081AD810


/* dice::ref2::world::SpawnPointManager::remove(dice::ref2::world::ISpawnPoint const*) */

int __thiscall
dice::ref2::world::SpawnPointManager::remove(SpawnPointManager *this,char *__filename)

{
  bool bVar1;
  _Rb_tree_node *p_Var2;
  int iVar3;
  _Rb_tree_node_base *local_2c [7];
  
  iVar3 = 0;
  if (__filename != (char *)0x0) {
    bVar1 = false;
    (**(code **)(*(int *)__filename + 0xc))(__filename);
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>>
    ::find((uint *)local_2c);
    if ((local_2c[0] == *(_Rb_tree_node_base **)(this + 8)) ||
       (*(char **)(local_2c[0] + 0x14) != __filename)) {
      bVar1 = true;
    }
    iVar3 = 0;
    if (!bVar1) {
      p_Var2 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 8) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 8) + 8),
                          (_Rb_tree_node_base **)(*(_Rb_tree_node_base **)(this + 8) + 0xc));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var2,1);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      iVar3 = *(int *)(local_2c[0] + 0x14);
    }
  }
  return iVar3;
}

