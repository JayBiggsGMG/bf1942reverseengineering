// Original: internalFree
// Cleaned: internalFree
// Address: 0x08363130


/* dice::ref2::MemoryAllocator::internalFree(void*, char const*, unsigned int) */

void dice::ref2::MemoryAllocator::internalFree(void *param_1,char *param_2,uint param_3)

{
  AllocationInfo *pAVar1;
  uint uVar2;
  uint uVar3;
  
  checkBounderies();
  pAVar1 = *(AllocationInfo **)((int)param_1 + -0x14);
  uVar2 = *(uint *)((int)param_1 + -0xc);
  uVar3 = (uint)(-1 < *(char *)((int)param_1 + -0xd));
  *(uint *)(m_memoryInfo + uVar3 * 4 + 0x14) = *(int *)(m_memoryInfo + uVar3 * 4 + 0x14) - uVar2;
  *(int *)(m_memoryInfo + uVar3 * 4 + 0x24) = *(int *)(m_memoryInfo + uVar3 * 4 + 0x24) + -1;
  if ((uVar3 == 3) || (uVar3 == 1)) {
    removeAllocationInfo(pAVar1,uVar2);
  }
  *(undefined4 *)((int)param_1 + -0x14) = m_bounderyClrNum;
  Malloc::free((void *)((int)param_1 + -0x14));
  m_memoryInfo._76_4_ = m_memoryInfo._76_4_ - (((uVar2 & 0xfffffff0) - uVar2) + 0x20);
  return;
}

