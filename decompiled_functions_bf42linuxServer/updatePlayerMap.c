// Original: updatePlayerMap
// Cleaned: updatePlayerMap
// Address: 0x0847CE80


/* dice::bf::ai::AILODManager::updatePlayerMap() */

void __thiscall dice::bf::ai::AILODManager::updatePlayerMap(AILODManager *this)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_base_iterator *local_64;
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c [7];
  
  if (*(int *)(this + 0x14) != *(int *)(this + 8)) {
    local_2c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 4) + 8);
    local_3c[0] = *(_Rb_tree_node_base **)(this + 4);
    if (local_2c[0] != local_3c[0]) {
      do {
        local_64 = (_Rb_tree_base_iterator *)local_2c;
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
                  ((int *)local_3c);
        if (local_3c[0] == *(_Rb_tree_node_base **)(this + 0x10)) {
          local_3c[0] = local_2c[0];
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
          p_Var1 = (_Rb_tree_node *)
                   std::_Rb_tree_rebalance_for_erase
                             (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 4) + 4),
                              (_Rb_tree_node_base **)(*(int *)(this + 4) + 8),
                              (_Rb_tree_node_base **)(*(int *)(this + 4) + 0xc));
          PlayerLODStats::~PlayerLODStats((PlayerLODStats *)(p_Var1 + 0x14));
          std::
          __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::__default_alloc_template<true,0>>
          ::deallocate(p_Var1,1);
          *(int *)(this + 8) = *(int *)(this + 8) + -1;
          local_2c[0] = local_3c[0];
        }
        else {
          std::_Rb_tree_base_iterator::_M_increment(local_64);
        }
        local_3c[0] = *(_Rb_tree_node_base **)(this + 4);
      } while (local_2c[0] != local_3c[0]);
    }
  }
  return;
}

