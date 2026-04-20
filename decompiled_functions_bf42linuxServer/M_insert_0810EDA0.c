// Original: _M_insert
// Cleaned: M::insert
// Address: 0x0810EDA0


/* std::_Rb_tree<std::pair<int, std::string >, std::pair<std::pair<int, std::string > const,
   std::string >, std::_Select1st<std::pair<std::pair<int, std::string > const, std::string > >,
   std::less<std::pair<int, std::string > >, std::allocator<std::pair<std::pair<int, std::string >
   const, std::string > > >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::pair<std::pair<int, std::string > const, std::string > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  int in_stack_00000010;
  pair *in_stack_00000014;
  uint local_18;
  uint local_14;
  
  if ((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) {
LAB_0810edbe:
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x1c);
    if ((pair<std::pair<int,std::string>const,std::string> *)(p_Var2 + 0x10) !=
        (pair<std::pair<int,std::string>const,std::string> *)0x0) {
      pair<std::pair<int,std::string>const,std::string>::pair
                ((pair<std::pair<int,std::string>const,std::string> *)(p_Var2 + 0x10),
                 in_stack_00000014);
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var2;
    iVar4 = *(int *)param_2;
    if (in_stack_00000010 != iVar4) {
      if (in_stack_00000010 == *(int *)(iVar4 + 8)) {
        *(_Rb_tree_node_base **)(iVar4 + 8) = p_Var2;
      }
      goto LAB_0810edf9;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var2;
    iVar4 = *(int *)param_2;
  }
  else {
    bVar1 = false;
    if (*(int *)in_stack_00000014 < *(int *)(in_stack_00000010 + 0x10)) {
LAB_0810ef06:
      bVar1 = true;
    }
    else if (*(int *)in_stack_00000014 <= *(int *)(in_stack_00000010 + 0x10)) {
      local_18 = *(uint *)(*(int *)(in_stack_00000014 + 4) + -0xc);
      local_14 = *(uint *)(*(int *)(in_stack_00000010 + 0x14) + -0xc);
      puVar3 = min<unsigned_int>(&local_18,&local_14);
      uVar5 = *puVar3;
      bVar8 = false;
      bVar9 = true;
      pbVar6 = *(byte **)(in_stack_00000014 + 4);
      pbVar7 = *(byte **)(in_stack_00000010 + 0x14);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      iVar4 = (int)(char)((!bVar8 && !bVar9) - bVar8);
      if (iVar4 == 0) {
        iVar4 = local_18 - local_14;
      }
      if (iVar4 < 0) goto LAB_0810ef06;
    }
    if (bVar1) goto LAB_0810edbe;
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x1c);
    if ((pair<std::pair<int,std::string>const,std::string> *)(p_Var2 + 0x10) !=
        (pair<std::pair<int,std::string>const,std::string> *)0x0) {
      pair<std::pair<int,std::string>const,std::string>::pair
                ((pair<std::pair<int,std::string>const,std::string> *)(p_Var2 + 0x10),
                 in_stack_00000014);
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var2;
    iVar4 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar4 + 0xc)) goto LAB_0810edf9;
  }
  *(_Rb_tree_node_base **)(iVar4 + 0xc) = p_Var2;
LAB_0810edf9:
  *(int *)(p_Var2 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)(p_Var2 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var2,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  return param_1;
}

