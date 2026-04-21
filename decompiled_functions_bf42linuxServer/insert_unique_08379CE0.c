// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08379CE0


/* std::_Rb_tree<unsigned long long, std::pair<unsigned long long const, unsigned int>,
   std::_Select1st<std::pair<unsigned long long const, unsigned int> >, std::less<unsigned long
   long>, std::allocator<std::pair<unsigned long long const, unsigned int> >
   >::insert_unique(std::_Rb_tree_iterator<std::pair<unsigned long long const, unsigned int>,
   std::pair<unsigned long long const, unsigned int>&, std::pair<unsigned long long const, unsigned
   int>*>, std::pair<unsigned long long const, unsigned int> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
::insert_unique(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  pair *ppVar6;
  int local_3c [4];
  int local_2c [7];
  
  iVar1 = *param_3;
  if (iVar1 != *(int *)(*(int *)param_2 + 8)) {
    if (iVar1 == *(int *)param_2) {
      bVar4 = true;
      uVar2 = *(uint *)(*(int *)(iVar1 + 0xc) + 0x14);
      if ((param_4[1] <= uVar2) &&
         ((param_4[1] < uVar2 || (*param_4 <= *(uint *)(*(int *)(iVar1 + 0xc) + 0x10))))) {
        bVar4 = false;
      }
      if (!bVar4) goto LAB_08379e28;
    }
    else {
      local_2c[0] = iVar1;
      _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
      bVar5 = false;
      uVar2 = param_4[1];
      bVar4 = true;
      if ((uVar2 <= *(uint *)(local_2c[0] + 0x14)) &&
         ((*(uint *)(local_2c[0] + 0x14) != uVar2 || (*param_4 <= *(uint *)(local_2c[0] + 0x10)))))
      {
        bVar4 = false;
      }
      if (bVar4) {
        bVar4 = true;
        uVar3 = *(uint *)(*param_3 + 0x14);
        if ((uVar3 <= uVar2) && ((uVar2 != uVar3 || (*(uint *)(*param_3 + 0x10) <= *param_4)))) {
          bVar4 = false;
        }
        if (bVar4) {
          bVar5 = true;
        }
      }
      if (!bVar5) {
        insert_unique((pair *)local_3c);
        goto LAB_08379dda;
      }
      if (*(int *)(local_2c[0] + 0xc) != 0) goto LAB_08379db0;
    }
    ppVar6 = (pair *)0x0;
LAB_08379d97:
    _M_insert(param_1,param_2,ppVar6);
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    bVar4 = true;
    if ((*(uint *)(iVar1 + 0x14) <= param_4[1]) &&
       ((param_4[1] != *(uint *)(iVar1 + 0x14) || (*(uint *)(iVar1 + 0x10) <= *param_4)))) {
      bVar4 = false;
    }
    if (bVar4) {
LAB_08379db0:
      ppVar6 = (pair *)*param_3;
      goto LAB_08379d97;
    }
  }
LAB_08379e28:
  insert_unique((pair *)local_2c);
  local_3c[0] = local_2c[0];
LAB_08379dda:
  *(int *)param_1 = local_3c[0];
  return param_1;
}

