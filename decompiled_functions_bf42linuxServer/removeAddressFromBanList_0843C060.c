// Original: removeAddressFromBanList
// Cleaned: removeAddressFromBanList
// Address: 0x0843C060


/* dice::ref2::io::NetServer::removeAddressFromBanList(std::string const&) */

undefined4 __thiscall
dice::ref2::io::NetServer::removeAddressFromBanList(NetServer *this,string *param_1)

{
  _Rb_tree_node_base *p_Var1;
  uint *puVar2;
  int iVar3;
  _Rb_tree_node *p_Var4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  uint local_64;
  uint local_60;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_2c [7];
  
  local_2c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8);
  local_3c = *(_Rb_tree_node_base **)(this + 0xbc);
  if (local_2c[0] != local_3c) {
    do {
      p_Var1 = local_2c[0];
      local_64 = *(uint *)(*(int *)(local_2c[0] + 0x10) + -0xc);
      local_60 = *(uint *)(*(int *)param_1 + -0xc);
      puVar2 = std::min<unsigned_int>(&local_64,&local_60);
      uVar5 = *puVar2;
      bVar8 = false;
      bVar9 = true;
      pbVar6 = *(byte **)(p_Var1 + 0x10);
      pbVar7 = *(byte **)param_1;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      iVar3 = (int)(char)((!bVar8 && !bVar9) - bVar8);
      if (iVar3 == 0) {
        iVar3 = local_64 - local_60;
      }
      if (iVar3 == 0) {
        local_4c = local_2c[0];
        local_5c = local_2c[0];
        p_Var4 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8),
                            (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 0xc));
        std::string::~string((string *)(p_Var4 + 0x10));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var4,1);
        *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + -1;
        *(undefined4 *)(this + 0xcc) = *(undefined4 *)(*(int *)(this + 0xbc) + 8);
        return 1;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != local_3c);
  }
  return 0;
}

