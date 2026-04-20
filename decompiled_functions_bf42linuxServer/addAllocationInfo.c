// Original: addAllocationInfo
// Cleaned: addAllocationInfo
// Address: 0x08363270


/* dice::ref2::MemoryAllocator::addAllocationInfo(unsigned int, char const*, unsigned int) */

void * dice::ref2::MemoryAllocator::addAllocationInfo(uint param_1,char *param_2,uint param_3)

{
  bool bVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  int local_8c [4];
  char *local_7c;
  uint local_78;
  undefined4 local_74;
  int local_6c;
  int local_5c [4];
  int local_4c;
  int local_3c [4];
  int local_2c [7];
  
  if (m_allocationInfos == (int *)0x0) {
    piVar4 = operator_new(0xc);
    *piVar4 = 0;
    puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x1c);
    piVar4[1] = 0;
    *piVar4 = (int)puVar5;
    *puVar5 = 0;
    *(undefined4 *)(*piVar4 + 4) = 0;
    *(int *)(*piVar4 + 8) = *piVar4;
    m_allocationInfos = piVar4;
    *(int *)(*piVar4 + 0xc) = *piVar4;
  }
  std::
  _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
  ::find((AllocationInfoKey *)local_2c);
  local_3c[0] = *m_allocationInfos;
  if (local_2c[0] != local_3c[0]) {
    pvVar3 = *(void **)(local_2c[0] + 0x18);
    *(short *)((int)pvVar3 + 0xe) = *(short *)((int)pvVar3 + 0xe) + 1;
    *(uint *)((int)pvVar3 + 8) = *(int *)((int)pvVar3 + 8) + param_1;
    return pvVar3;
  }
  pvVar3 = operator_new(0x14);
  uVar2 = (undefined2)m_numTraceIds;
  m_numTraceIds = m_numTraceIds + 1;
  *(undefined2 *)((int)pvVar3 + 0x10) = uVar2;
  *(char **)((int)pvVar3 + 4) = param_2;
  *(short *)((int)pvVar3 + 0xc) = (short)param_3;
  *(uint *)((int)pvVar3 + 8) = param_1;
  *(void **)pvVar3 = pvVar3;
  *(undefined2 *)((int)pvVar3 + 0xe) = 1;
  piVar4 = m_allocationInfos;
  std::
  _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
  ::lower_bound((AllocationInfoKey *)local_3c);
  bVar1 = false;
  local_4c = *piVar4;
  if (local_3c[0] != local_4c) {
    if (param_2 == *(char **)(local_3c[0] + 0x10)) {
      bVar6 = param_3 < *(uint *)(local_3c[0] + 0x14);
    }
    else {
      bVar6 = param_2 < *(char **)(local_3c[0] + 0x10);
    }
    if (!bVar6) goto LAB_0836337d;
  }
  bVar1 = true;
LAB_0836337d:
  if (bVar1) {
    local_7c = param_2;
    local_78 = param_3;
    local_6c = local_3c[0];
    local_8c[0] = local_3c[0];
    local_74 = 0;
    std::
    _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
    ::insert_unique(local_5c,piVar4,local_8c,&local_7c);
    local_3c[0] = local_5c[0];
  }
  *(void **)(local_3c[0] + 0x18) = pvVar3;
  return pvVar3;
}

