// Original: removeAllocationInfo
// Cleaned: removeAllocationInfo
// Address: 0x08363440


/* dice::ref2::MemoryAllocator::removeAllocationInfo(dice::ref2::MemoryAllocator::AllocationInfo*,
   unsigned int) */

void dice::ref2::MemoryAllocator::removeAllocationInfo(AllocationInfo *param_1,uint param_2)

{
  *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - param_2;
  return;
}

