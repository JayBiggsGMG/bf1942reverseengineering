// Original: _M_insert
// Cleaned: M::insert
// Address: 0x08366370


/* std::_Rb_tree<std::string, std::pair<std::string const, dice::ref2::SystemMemory>,
   std::_Select1st<std::pair<std::string const, dice::ref2::SystemMemory> >, std::less<std::string
   >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, std::pair<std::string const,
   dice::ref2::SystemMemory> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  undefined4 uVar1;
  _Rb_tree_node_base *p_Var2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  int in_stack_00000010;
  string *in_stack_00000014;
  uint local_18;
  uint local_14;
  
  if ((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) {
LAB_0836638e:
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x1c);
    if ((string *)(p_Var2 + 0x10) != (string *)0x0) {
      string::string((string *)(p_Var2 + 0x10),in_stack_00000014);
      uVar1 = *(undefined4 *)(in_stack_00000014 + 4);
      *(undefined4 *)(p_Var2 + 0x18) = *(undefined4 *)(in_stack_00000014 + 8);
      *(undefined4 *)(p_Var2 + 0x14) = uVar1;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var2;
    iVar4 = *(int *)param_2;
    if (in_stack_00000010 != iVar4) {
      if (in_stack_00000010 == *(int *)(iVar4 + 8)) {
        *(_Rb_tree_node_base **)(iVar4 + 8) = p_Var2;
      }
      goto LAB_083663d9;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var2;
    iVar4 = *(int *)param_2;
  }
  else {
    local_18 = *(uint *)(*(int *)in_stack_00000014 + -0xc);
    local_14 = *(uint *)(*(int *)(in_stack_00000010 + 0x10) + -0xc);
    puVar3 = min<unsigned_int>(&local_18,&local_14);
    uVar5 = *puVar3;
    bVar8 = false;
    bVar9 = true;
    pbVar6 = *(byte **)in_stack_00000014;
    pbVar7 = *(byte **)(in_stack_00000010 + 0x10);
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
    if (iVar4 < 0) goto LAB_0836638e;
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x1c);
    if ((string *)(p_Var2 + 0x10) != (string *)0x0) {
      string::string((string *)(p_Var2 + 0x10),in_stack_00000014);
      uVar1 = *(undefined4 *)(in_stack_00000014 + 4);
      *(undefined4 *)(p_Var2 + 0x18) = *(undefined4 *)(in_stack_00000014 + 8);
      *(undefined4 *)(p_Var2 + 0x14) = uVar1;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var2;
    iVar4 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar4 + 0xc)) goto LAB_083663d9;
  }
  *(_Rb_tree_node_base **)(iVar4 + 0xc) = p_Var2;
LAB_083663d9:
  *(int *)(p_Var2 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)(p_Var2 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var2,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  return param_1;
}

