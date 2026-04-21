// Original: processLocalPlayersInputs
// Cleaned: processLocalPlayersInputs
// Address: 0x0813EA20


/* dice::bf::GameServer::processLocalPlayersInputs(int) */

void __thiscall dice::bf::GameServer::processLocalPlayersInputs(GameServer *this,int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  undefined4 *puVar9;
  PlayerInput *pPVar10;
  int local_17c;
  undefined4 *local_15c;
  PlayerAction local_13c [20];
  undefined4 local_128;
  PlayerInput local_11c [220];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  _Rb_tree_node_base *local_2c [7];
  
  uVar3 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  do {
    *(undefined4 *)(local_11c + uVar3 * 4) = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x37);
  local_2c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 8);
  p_Var5 = *(_Rb_tree_node_base **)(this + 0x2c);
  if (local_2c[0] != p_Var5) {
    do {
      iVar7 = *(int *)(local_2c[0] + 0x10);
      p_Var8 = p_Var5;
      piVar4 = (int *)getPlayer(this,iVar7);
      if (piVar4 == (int *)0x0) {
        p_Var6 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 8),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var6,1);
        *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
        p_Var8 = *(_Rb_tree_node_base **)(this + 0x2c);
        p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 8);
        local_2c[0] = p_Var5;
      }
      else {
        cVar2 = (**(code **)(*piVar4 + 0x5c))(piVar4,iVar7,p_Var5,p_Var8);
        if (cVar2 == '\0') {
          piVar1 = *(int **)(local_2c[0] + 0x14);
          local_15c = *(undefined4 **)*piVar1;
          if (0 < param_1) {
            local_17c = param_1;
            do {
              if (local_15c == (undefined4 *)*piVar1) {
                uVar3 = 0;
                do {
                  *(undefined4 *)(local_11c + uVar3 * 4) = 0;
                  uVar3 = uVar3 + 1;
                } while (uVar3 < 0x37);
              }
              else {
                puVar9 = local_15c + 2;
                pPVar10 = local_11c;
                for (iVar7 = 0x3b; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *(undefined4 *)pPVar10 = *puVar9;
                  puVar9 = puVar9 + 1;
                  pPVar10 = pPVar10 + 4;
                }
                local_15c = (undefined4 *)*local_15c;
              }
              PlayerAction::set(local_13c,local_11c);
              local_128 = *(undefined4 *)(this + 0x1b4);
              ActionBuffer::pushBack((ActionBuffer *)piVar4[0x51],local_13c);
              local_17c = local_17c + -1;
            } while (local_17c != 0);
          }
        }
        p_Var5 = (_Rb_tree_node_base *)
                 std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        p_Var8 = *(_Rb_tree_node_base **)(this + 0x2c);
      }
    } while (local_2c[0] != p_Var8);
  }
  return;
}

