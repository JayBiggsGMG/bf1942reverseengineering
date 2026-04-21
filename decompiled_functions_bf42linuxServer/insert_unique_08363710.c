// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08363710


/* std::_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,
   std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*>,
   std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> >,
   std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> >
   >::insert_unique(std::_Rb_tree_iterator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey
   const, dice::ref2::MemoryAllocator::AllocationInfo*>,
   std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*>&,
   std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*>*>,
   std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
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
      uVar2 = *(uint *)(*(int *)(iVar1 + 0xc) + 0x10);
      if (uVar2 == *param_4) {
        bVar5 = *(uint *)(*(int *)(iVar1 + 0xc) + 0x14) < param_4[1];
      }
      else {
        bVar5 = uVar2 < *param_4;
      }
      if (!bVar5) goto LAB_08363830;
    }
    else {
      local_2c[0] = iVar1;
      _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
      bVar5 = false;
      uVar2 = *param_4;
      if (*(uint *)(local_2c[0] + 0x10) == uVar2) {
        bVar4 = *(uint *)(local_2c[0] + 0x14) < param_4[1];
      }
      else {
        bVar4 = *(uint *)(local_2c[0] + 0x10) < uVar2;
      }
      if (bVar4) {
        uVar3 = *(uint *)(*param_3 + 0x10);
        if (uVar2 == uVar3) {
          bVar4 = param_4[1] < *(uint *)(*param_3 + 0x14);
        }
        else {
          bVar4 = uVar2 < uVar3;
        }
        if (bVar4) {
          bVar5 = true;
        }
      }
      if (!bVar5) {
        insert_unique((pair *)local_3c);
        goto LAB_083637e5;
      }
      if (*(int *)(local_2c[0] + 0xc) != 0) goto LAB_083637c0;
    }
    ppVar6 = (pair *)0x0;
LAB_083637a6:
    _M_insert(param_1,param_2,ppVar6);
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    if (*param_4 == *(uint *)(iVar1 + 0x10)) {
      bVar5 = param_4[1] < *(uint *)(iVar1 + 0x14);
    }
    else {
      bVar5 = *param_4 < *(uint *)(iVar1 + 0x10);
    }
    if (bVar5) {
LAB_083637c0:
      ppVar6 = (pair *)*param_3;
      goto LAB_083637a6;
    }
  }
LAB_08363830:
  insert_unique((pair *)local_2c);
  local_3c[0] = local_2c[0];
LAB_083637e5:
  *(int *)param_1 = local_3c[0];
  return param_1;
}

