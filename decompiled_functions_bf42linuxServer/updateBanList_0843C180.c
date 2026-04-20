// Original: updateBanList
// Cleaned: updateBanList
// Address: 0x0843C180


/* dice::ref2::io::NetServer::updateBanList(float) */

undefined4 dice::ref2::io::NetServer::updateBanList(float param_1)

{
  longdouble lVar1;
  time_t tVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  longdouble lVar6;
  time_t local_50;
  _Rb_tree_node_base *local_4c [4];
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c;
  
  tVar2 = time(&local_50);
  if (*(int *)((int)param_1 + 0xc0) != 0) {
    p_Var4 = *(_Rb_tree_node_base **)((int)param_1 + 0xbc);
    if (*(_Rb_tree_node_base **)((int)param_1 + 0xcc) == p_Var4) {
      *(undefined4 *)((int)param_1 + 0xcc) = *(undefined4 *)(p_Var4 + 8);
    }
    iVar5 = 0;
    local_2c = p_Var4;
    do {
      local_3c[0] = *(_Rb_tree_node_base **)((int)param_1 + 0xcc);
      if (local_3c[0] == p_Var4) {
        local_3c[0] = *(_Rb_tree_node_base **)(p_Var4 + 8);
        *(_Rb_tree_node_base **)((int)param_1 + 0xcc) = local_3c[0];
        local_2c = local_3c[0];
      }
      if (*(int *)(local_3c[0] + 0x18) == 0) {
        lVar6 = (longdouble)*(int *)(local_3c[0] + 0x14);
        lVar1 = (longdouble)0;
        if (((byte)(lVar6 < lVar1 | (byte)((ushort)((ushort)(NAN(lVar6) || NAN(lVar1)) << 10) >> 8)
                   | (byte)((ushort)((ushort)(lVar6 == lVar1) << 0xe) >> 8)) == 0x40) ||
           (tVar2 < *(int *)(local_3c[0] + 0x14))) goto LAB_0843c218;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
        local_4c[0] = *(_Rb_tree_node_base **)((int)param_1 + 0xcc);
        local_2c = local_4c[0];
        p_Var3 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_4c[0],(_Rb_tree_node_base **)(*(int *)((int)param_1 + 0xbc) + 4),
                            (_Rb_tree_node_base **)(*(int *)((int)param_1 + 0xbc) + 8),
                            (_Rb_tree_node_base **)(*(int *)((int)param_1 + 0xbc) + 0xc));
        std::string::~string((string *)(p_Var3 + 0x10));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var3,1);
        *(int *)((int)param_1 + 0xc0) = *(int *)((int)param_1 + 0xc0) + -1;
        *(_Rb_tree_node_base **)((int)param_1 + 0xcc) = local_3c[0];
      }
      else {
LAB_0843c218:
        local_3c[0] = p_Var4;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)((int)param_1 + 0xcc));
      }
      iVar5 = iVar5 + 1;
      if ((9 < iVar5) || (*(int *)((int)param_1 + 0xc0) == 0)) break;
      p_Var4 = *(_Rb_tree_node_base **)((int)param_1 + 0xbc);
    } while( true );
  }
  if (*(int *)((int)param_1 + 0xb4) == 0) {
    return 1;
  }
  p_Var4 = *(_Rb_tree_node_base **)((int)param_1 + 0xb0);
  if (*(_Rb_tree_node_base **)((int)param_1 + 200) == p_Var4) {
    local_3c[0] = *(_Rb_tree_node_base **)(p_Var4 + 8);
    *(_Rb_tree_node_base **)((int)param_1 + 200) = local_3c[0];
  }
  iVar5 = 0;
  do {
    local_4c[0] = *(_Rb_tree_node_base **)((int)param_1 + 200);
    if (local_4c[0] == p_Var4) {
      local_4c[0] = *(_Rb_tree_node_base **)(p_Var4 + 8);
      *(_Rb_tree_node_base **)((int)param_1 + 200) = local_4c[0];
      local_3c[0] = local_4c[0];
    }
    if (*(int *)(local_4c[0] + 0x18) == 0) {
      lVar6 = (longdouble)*(int *)(local_4c[0] + 0x14);
      lVar1 = (longdouble)0;
      if (((byte)(lVar6 < lVar1 | (byte)((ushort)((ushort)(NAN(lVar6) || NAN(lVar1)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(lVar6 == lVar1) << 0xe) >> 8)) == 0x40) ||
         (tVar2 < *(int *)(local_4c[0] + 0x14))) goto LAB_0843c2b9;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
      local_3c[0] = *(_Rb_tree_node_base **)((int)param_1 + 200);
      local_2c = local_3c[0];
      p_Var3 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_3c[0],(_Rb_tree_node_base **)(*(int *)((int)param_1 + 0xb0) + 4),
                          (_Rb_tree_node_base **)(*(int *)((int)param_1 + 0xb0) + 8),
                          (_Rb_tree_node_base **)(*(int *)((int)param_1 + 0xb0) + 0xc));
      std::string::~string((string *)(p_Var3 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var3,1);
      *(int *)((int)param_1 + 0xb4) = *(int *)((int)param_1 + 0xb4) + -1;
      *(_Rb_tree_node_base **)((int)param_1 + 200) = local_4c[0];
    }
    else {
LAB_0843c2b9:
      local_4c[0] = p_Var4;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)((int)param_1 + 200));
    }
    iVar5 = iVar5 + 1;
    if (9 < iVar5) {
      return 1;
    }
    if (*(int *)((int)param_1 + 0xb4) == 0) {
      return 1;
    }
    p_Var4 = *(_Rb_tree_node_base **)((int)param_1 + 0xb0);
  } while( true );
}

