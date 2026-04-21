// Original: update
// Cleaned: update
// Address: 0x085D9BC0


/* dice::bf::ai::AIObjectArmament::update() */

void __thiscall dice::bf::ai::AIObjectArmament::update(AIObjectArmament *this)

{
  int iVar1;
  _Rb_tree_node *p_Var2;
  uint uVar3;
  int *piVar4;
  _Rb_tree_node_base *local_164;
  _Rb_tree_node_base *local_160;
  _Rb_tree_node_base *local_15c;
  
  (**(code **)(*(int *)this + 0x10))(this);
  local_160 = *(_Rb_tree_node_base **)(*(int *)(this + 0x1c) + 8);
  if (local_160 != *(_Rb_tree_node_base **)(this + 0x1c)) {
    do {
      uVar3 = *(uint *)(local_160 + 0x10) & 0xffff;
      if ((uVar3 == 0) ||
         (iVar1 = *informationManager + uVar3 * 8,
         (uint)*(ushort *)(iVar1 + -2) != *(uint *)(local_160 + 0x10) >> 0x10)) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar1 + -8);
      }
      if (iVar1 == 0) {
        local_164 = local_160;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_164);
        local_15c = local_160;
        p_Var2 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_160,(_Rb_tree_node_base **)(*(int *)(this + 0x1c) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x1c) + 8),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x1c) + 0xc));
        std::__simple_alloc<std::_Rb_tree_node<unsigned_int>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var2,1);
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
        local_160 = local_164;
      }
      else {
        piVar4 = (int *)0x0;
        if (iVar1 != -0x24) {
          piVar4 = *(int **)(iVar1 + 0x34);
        }
        (**(code **)(*piVar4 + 0x30))(piVar4);
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_160);
      }
    } while (local_160 != *(_Rb_tree_node_base **)(this + 0x1c));
  }
  return;
}

