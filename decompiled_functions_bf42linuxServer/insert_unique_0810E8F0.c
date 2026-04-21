// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x0810E8F0


/* std::_Rb_tree<std::pair<int, std::string >, std::pair<std::pair<int, std::string > const,
   std::string >, std::_Select1st<std::pair<std::pair<int, std::string > const, std::string > >,
   std::less<std::pair<int, std::string > >, std::allocator<std::pair<std::pair<int, std::string >
   const, std::string > > >::insert_unique(std::_Rb_tree_iterator<std::pair<std::pair<int,
   std::string > const, std::string >, std::pair<std::pair<int, std::string > const, std::string >&,
   std::pair<std::pair<int, std::string > const, std::string >*>, std::pair<std::pair<int,
   std::string > const, std::string > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
::insert_unique(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  pair *ppVar10;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c [4];
  int local_2c [7];
  
  iVar3 = *param_3;
  if (iVar3 == *(int *)(*(int *)param_2 + 8)) {
    if (*(int *)(param_2 + 4) != 0) {
      bVar1 = false;
      if (*param_4 < *(int *)(iVar3 + 0x10)) {
LAB_0810ec17:
        bVar1 = true;
      }
      else if (*param_4 <= *(int *)(iVar3 + 0x10)) {
        local_44 = *(uint *)(param_4[1] + -0xc);
        local_40 = *(uint *)(*(int *)(iVar3 + 0x14) + -0xc);
        puVar2 = min<unsigned_int>(&local_44,&local_40);
        uVar4 = *puVar2;
        bVar8 = false;
        bVar7 = true;
        pbVar5 = (byte *)param_4[1];
        pbVar6 = *(byte **)(iVar3 + 0x14);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar8 = *pbVar5 < *pbVar6;
          bVar7 = *pbVar5 == *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar7);
        iVar3 = (int)(char)((!bVar8 && !bVar7) - bVar8);
        if (iVar3 == 0) {
          iVar3 = local_44 - local_40;
        }
        if (iVar3 < 0) goto LAB_0810ec17;
      }
      if (bVar1) {
LAB_0810e9b2:
        ppVar10 = (pair *)*param_3;
        goto LAB_0810e99c;
      }
    }
    insert_unique((pair *)local_2c);
    local_3c[0] = local_2c[0];
LAB_0810e9dc:
    *(int *)param_1 = local_3c[0];
  }
  else {
    if (iVar3 == *(int *)param_2) {
      iVar3 = *(int *)(iVar3 + 0xc);
      bVar1 = false;
      if (*(int *)(iVar3 + 0x10) < *param_4) {
LAB_0810eb70:
        bVar1 = true;
      }
      else if (*(int *)(iVar3 + 0x10) <= *param_4) {
        local_4c = *(uint *)(*(int *)(iVar3 + 0x14) + -0xc);
        local_48 = *(uint *)(param_4[1] + -0xc);
        puVar2 = min<unsigned_int>(&local_4c,&local_48);
        uVar4 = *puVar2;
        bVar8 = false;
        bVar7 = true;
        pbVar5 = *(byte **)(iVar3 + 0x14);
        pbVar6 = (byte *)param_4[1];
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar8 = *pbVar5 < *pbVar6;
          bVar7 = *pbVar5 == *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar7);
        iVar3 = (int)(char)((!bVar8 && !bVar7) - bVar8);
        if (iVar3 == 0) {
          iVar3 = local_4c - local_48;
        }
        if (iVar3 < 0) goto LAB_0810eb70;
      }
      if (!bVar1) {
        insert_unique((pair *)local_2c);
        *(int *)param_1 = local_2c[0];
        return param_1;
      }
      ppVar10 = (pair *)0x0;
    }
    else {
      local_2c[0] = iVar3;
      _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
      iVar3 = local_2c[0];
      bVar8 = false;
      bVar1 = false;
      if (*(int *)(local_2c[0] + 0x10) < *param_4) {
LAB_0810eaa1:
        bVar1 = true;
      }
      else if (*(int *)(local_2c[0] + 0x10) <= *param_4) {
        local_54 = *(uint *)(*(int *)(local_2c[0] + 0x14) + -0xc);
        local_50 = *(uint *)(param_4[1] + -0xc);
        puVar2 = min<unsigned_int>(&local_54,&local_50);
        uVar4 = *puVar2;
        bVar7 = false;
        bVar9 = true;
        pbVar5 = *(byte **)(iVar3 + 0x14);
        pbVar6 = (byte *)param_4[1];
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar7 = *pbVar5 < *pbVar6;
          bVar9 = *pbVar5 == *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar9);
        iVar3 = (int)(char)((!bVar7 && !bVar9) - bVar7);
        if (iVar3 == 0) {
          iVar3 = local_54 - local_50;
        }
        if (iVar3 < 0) goto LAB_0810eaa1;
      }
      if (bVar1) {
        iVar3 = *param_3;
        bVar1 = false;
        if (*param_4 < *(int *)(iVar3 + 0x10)) {
LAB_0810ea40:
          bVar1 = true;
        }
        else if (*param_4 <= *(int *)(iVar3 + 0x10)) {
          local_5c = *(uint *)(param_4[1] + -0xc);
          local_58 = *(uint *)(*(int *)(iVar3 + 0x14) + -0xc);
          puVar2 = min<unsigned_int>(&local_5c,&local_58);
          uVar4 = *puVar2;
          bVar7 = false;
          bVar9 = true;
          pbVar5 = (byte *)param_4[1];
          pbVar6 = *(byte **)(iVar3 + 0x14);
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            bVar7 = *pbVar5 < *pbVar6;
            bVar9 = *pbVar5 == *pbVar6;
            pbVar5 = pbVar5 + 1;
            pbVar6 = pbVar6 + 1;
          } while (bVar9);
          iVar3 = (int)(char)((!bVar7 && !bVar9) - bVar7);
          if (iVar3 == 0) {
            iVar3 = local_5c - local_58;
          }
          if (iVar3 < 0) goto LAB_0810ea40;
        }
        if (bVar1) {
          bVar8 = true;
        }
      }
      if (!bVar8) {
        insert_unique((pair *)local_3c);
        goto LAB_0810e9dc;
      }
      if (*(int *)(local_2c[0] + 0xc) != 0) goto LAB_0810e9b2;
      ppVar10 = (pair *)0x0;
    }
LAB_0810e99c:
    _M_insert(param_1,param_2,ppVar10);
  }
  return param_1;
}

