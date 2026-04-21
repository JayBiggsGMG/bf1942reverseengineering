// Original: removePlayer
// Cleaned: removePlayer
// Address: 0x08267C40


/* dice::ref2::world::PlayerManager::removePlayer(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::PlayerManager::removePlayer(PlayerManager *this,IPlayer *param_1)

{
  char *__s2;
  _Rb_tree_node_base *p_Var1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  _Rb_tree_node_base *p_Var4;
  string *psVar5;
  uint uVar6;
  int iVar7;
  _Rb_tree_node *p_Var8;
  uint extraout_ECX;
  uint uVar9;
  uint extraout_ECX_00;
  IPlayer **__filename;
  _Rb_tree_node_base *local_15c [4];
  _Rb_tree_node_base *local_14c;
  _Rb_tree_node_base *local_13c;
  
  psVar5 = (string *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  uVar6 = calcStringHashValueNoCase(psVar5);
  uVar6 = uVar6 % *(uint *)(this + 0x18);
  puVar2 = (undefined4 *)0x0;
  uVar9 = uVar6;
  puVar3 = *(undefined4 **)(*(int *)(this + 0x14) + uVar6 * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_08267cd4:
      __filename = &param_1;
      uVar6 = uVar9;
      std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::remove
                ((list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *)
                 (this + 0xc),(char *)__filename);
      (**(code **)(*(int *)param_1 + 0x48))(param_1,__filename,uVar9,uVar6);
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
      ::find((int *)local_15c);
      p_Var4 = local_15c[0];
      p_Var1 = *(_Rb_tree_node_base **)(this + 0x2c);
      if (local_15c[0] != p_Var1) {
        local_14c = local_15c[0];
        local_13c = local_15c[0];
        local_15c[0] = p_Var1;
        p_Var8 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (p_Var4,(_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 8),
                            (_Rb_tree_node_base **)(p_Var1 + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var8,1);
        *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
        p_Var1 = local_15c[0];
      }
      local_15c[0] = p_Var1;
      (**(code **)(*(int *)this + 0x54))(this,0,this + 0x2c,this + 0x2c);
      if (param_1 == *(IPlayer **)(this + 0x44)) {
        *(undefined4 *)(this + 0x44) = 0;
      }
      iVar7 = 0;
      for (puVar2 = (undefined4 *)**(undefined4 **)(this + 0xc);
          puVar2 != *(undefined4 **)(this + 0xc); puVar2 = (undefined4 *)*puVar2) {
        iVar7 = iVar7 + 1;
      }
      if (iVar7 == 0) {
        *(undefined4 *)(this + 0x44) = 0;
      }
      return;
    }
    *(undefined1 *)(*(int *)psVar5 + *(int *)(*(int *)psVar5 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)psVar5;
    *(undefined1 *)(puVar3[1] + *(int *)(puVar3[1] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar7 = strcasecmp((char *)puVar3[1],__s2);
    if (iVar7 == 0) {
      if (puVar2 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(this + 0x14) + uVar6 * 4) = *puVar3;
      }
      else {
        *puVar2 = *puVar3;
      }
      std::string::~string((string *)(puVar3 + 1));
      operator_delete(puVar3);
      uVar9 = extraout_ECX_00;
      goto LAB_08267cd4;
    }
    puVar2 = puVar3;
    uVar9 = extraout_ECX;
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}

