// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08363990


/* std::_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,
   std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*>,
   std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> >,
   std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> >
   >::insert_unique(std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> const&) */

pair * std::
       _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
       ::insert_unique(pair *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  _Rb_tree_node_base *in_stack_00000008;
  uint *in_stack_0000000c;
  undefined4 local_4c [4];
  int local_3c;
  int local_2c [7];
  
  iVar1 = *(int *)in_stack_00000008;
  bVar3 = true;
  local_2c[0] = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      local_2c[0] = iVar2;
      if (*in_stack_0000000c == *(uint *)(local_2c[0] + 0x10)) {
        bVar3 = in_stack_0000000c[1] < *(uint *)(local_2c[0] + 0x14);
      }
      else {
        bVar3 = *in_stack_0000000c < *(uint *)(local_2c[0] + 0x10);
      }
      if (bVar3) {
        iVar2 = *(int *)(local_2c[0] + 8);
      }
      else {
        iVar2 = *(int *)(local_2c[0] + 0xc);
      }
    } while (iVar2 != 0);
  }
  if (bVar3) {
    local_3c = *(int *)(iVar1 + 8);
    if (local_2c[0] == local_3c) {
      _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
      *(undefined4 *)param_1 = local_4c[0];
      param_1[4] = (pair)0x1;
      return param_1;
    }
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  if (*(uint *)(local_2c[0] + 0x10) == *in_stack_0000000c) {
    bVar3 = *(uint *)(local_2c[0] + 0x14) < in_stack_0000000c[1];
  }
  else {
    bVar3 = *(uint *)(local_2c[0] + 0x10) < *in_stack_0000000c;
  }
  if (bVar3) {
    _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
    *(undefined4 *)param_1 = local_4c[0];
    param_1[4] = (pair)0x1;
  }
  else {
    *(int *)param_1 = local_2c[0];
    param_1[4] = (pair)0x0;
  }
  return param_1;
}

