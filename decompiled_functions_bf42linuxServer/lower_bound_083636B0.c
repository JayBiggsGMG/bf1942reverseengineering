// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x083636B0


/* std::_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,
   std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*>,
   std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> >,
   std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemoryAllocator::AllocationInfo*> >
   >::lower_bound(dice::ref2::MemoryAllocator::AllocationInfoKey const&) */

AllocationInfoKey *
std::
_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
::lower_bound(AllocationInfoKey *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  iVar3 = *in_stack_00000008;
  if (*(int *)(iVar3 + 4) != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    do {
      if (*(uint *)(iVar1 + 0x10) == *in_stack_0000000c) {
        bVar4 = *(uint *)(iVar1 + 0x14) < in_stack_0000000c[1];
      }
      else {
        bVar4 = *(uint *)(iVar1 + 0x10) < *in_stack_0000000c;
      }
      if (bVar4) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  *(int *)param_1 = iVar3;
  return param_1;
}

