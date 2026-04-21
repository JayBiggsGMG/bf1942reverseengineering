// Original: find
// Cleaned: find
// Address: 0x08363610


/* std::_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,
   std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*>,
   std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> >,
   std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> >
   >::find(dice::ref2::MemoryAllocator::AllocationInfoKey const&) */

AllocationInfoKey *
std::
_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
::find(AllocationInfoKey *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  iVar1 = *in_stack_00000008;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(uint *)(iVar2 + 0x10) == *in_stack_0000000c) {
        bVar5 = *(uint *)(iVar2 + 0x14) < in_stack_0000000c[1];
      }
      else {
        bVar5 = *(uint *)(iVar2 + 0x10) < *in_stack_0000000c;
      }
      if (bVar5) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if (iVar4 != iVar1) {
    if (*in_stack_0000000c == *(uint *)(iVar4 + 0x10)) {
      bVar5 = in_stack_0000000c[1] < *(uint *)(iVar4 + 0x14);
    }
    else {
      bVar5 = *in_stack_0000000c < *(uint *)(iVar4 + 0x10);
    }
    if (!bVar5) {
      *(int *)param_1 = iVar4;
      return param_1;
    }
  }
  *(int *)param_1 = iVar1;
  return param_1;
}

