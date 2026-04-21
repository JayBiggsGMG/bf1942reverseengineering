// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x0810EF10


/* std::_Rb_tree<std::pair<int, std::string >, std::pair<std::pair<int, std::string > const,
   std::string >, std::_Select1st<std::pair<std::pair<int, std::string > const, std::string > >,
   std::less<std::pair<int, std::string > >, std::allocator<std::pair<std::pair<int, std::string >
   const, std::string > > >::insert_unique(std::pair<std::pair<int, std::string > const, std::string
   > const&) */

pair * std::
       _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
       ::insert_unique(pair *param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  _Rb_tree_node_base *in_stack_00000008;
  int *in_stack_0000000c;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c [4];
  int local_3c;
  int local_2c [7];
  
  bVar1 = true;
  local_2c[0] = *(int *)in_stack_00000008;
  iVar3 = *(int *)(*(int *)in_stack_00000008 + 4);
  while (iVar3 != 0) {
    bVar1 = false;
    if (*in_stack_0000000c < *(int *)(iVar3 + 0x10)) {
LAB_0810f0c6:
      bVar1 = true;
    }
    else if (*in_stack_0000000c <= *(int *)(iVar3 + 0x10)) {
      local_54 = *(uint *)(in_stack_0000000c[1] + -0xc);
      local_50 = *(uint *)(*(int *)(iVar3 + 0x14) + -0xc);
      puVar2 = min<unsigned_int>(&local_54,&local_50);
      uVar5 = *puVar2;
      bVar8 = false;
      bVar9 = true;
      pbVar6 = (byte *)in_stack_0000000c[1];
      pbVar7 = *(byte **)(iVar3 + 0x14);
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
        iVar4 = local_54 - local_50;
      }
      if (iVar4 < 0) goto LAB_0810f0c6;
    }
    local_2c[0] = iVar3;
    if (bVar1) {
      iVar3 = *(int *)(iVar3 + 8);
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
  }
  if (bVar1) {
    local_3c = *(int *)(*(int *)in_stack_00000008 + 8);
    if (local_2c[0] == local_3c) goto LAB_0810ef91;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  iVar3 = local_2c[0];
  bVar1 = false;
  if (*(int *)(local_2c[0] + 0x10) < *in_stack_0000000c) {
LAB_0810f059:
    bVar1 = true;
  }
  else if (*(int *)(local_2c[0] + 0x10) <= *in_stack_0000000c) {
    local_5c = *(uint *)(*(int *)(local_2c[0] + 0x14) + -0xc);
    local_58 = *(uint *)(in_stack_0000000c[1] + -0xc);
    puVar2 = min<unsigned_int>(&local_5c,&local_58);
    uVar5 = *puVar2;
    bVar8 = false;
    bVar9 = true;
    pbVar6 = *(byte **)(iVar3 + 0x14);
    pbVar7 = (byte *)in_stack_0000000c[1];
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
      iVar3 = local_5c - local_58;
    }
    if (iVar3 < 0) goto LAB_0810f059;
  }
  if (!bVar1) {
    *(int *)param_1 = local_2c[0];
    param_1[4] = (pair)0x0;
    return param_1;
  }
LAB_0810ef91:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
  *(undefined4 *)param_1 = local_4c[0];
  param_1[4] = (pair)0x1;
  return param_1;
}

