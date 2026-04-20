// Original: deactivatePlayer
// Cleaned: deactivatePlayer
// Address: 0x08268840


/* dice::ref2::world::PlayerManager::deactivatePlayer(int) */

undefined1 __thiscall
dice::ref2::world::PlayerManager::deactivatePlayer(PlayerManager *this,int param_1)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  int iVar4;
  _Rb_tree_node *p_Var5;
  undefined1 uVar6;
  _Rb_tree_node_base *local_8c;
  undefined1 local_88;
  _Rb_tree_node_base *local_7c;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_2c;
  
  iVar4 = (**(code **)(*(int *)this + 0x18))(this,param_1);
  uVar6 = 0;
  if (iVar4 != 0) {
    local_5c = (_Rb_tree_node_base *)**(int **)(this + 0xc);
    local_8c = *(_Rb_tree_node_base **)(this + 0xc);
    local_7c = local_5c;
    if (local_5c != local_8c) {
      iVar1 = *(int *)(local_5c + 8);
      while ((iVar1 != iVar4 && (local_7c = *(_Rb_tree_node_base **)local_7c, local_7c != local_8c))
            ) {
        iVar1 = *(int *)(local_7c + 8);
      }
    }
    local_4c = local_7c;
    local_2c = local_7c;
    uVar6 = 0;
    if (local_7c != local_8c) {
      p_Var2 = *(_Rb_tree_node_base **)local_7c;
      piVar3 = *(int **)(local_7c + 4);
      *(int **)(p_Var2 + 4) = piVar3;
      *piVar3 = (int)p_Var2;
      local_6c = local_8c;
      std::__default_alloc_template<true,0>::deallocate(local_7c,0xc);
      local_8c = p_Var2;
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
      ::find((int *)&local_8c);
      local_3c = local_8c;
      uVar6 = 0;
      if (local_8c != *(_Rb_tree_node_base **)(this + 0x2c)) {
        local_7c = local_8c;
        p_Var5 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_8c,(_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 8),
                            (_Rb_tree_node_base **)(*(_Rb_tree_node_base **)(this + 0x2c) + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var5,1);
        *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
        if (*(int *)(this + 0x44) == iVar4) {
          *(undefined4 *)(this + 0x44) = 0;
        }
        std::
        _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
        ::insert_unique((pair *)&local_8c);
        uVar6 = local_88;
      }
    }
  }
  return uVar6;
}

