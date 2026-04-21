/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryAllocator::startTrace
 * Entry: 00393524
 * Naming: semantic
 */


/* dice::ref2::MemoryAllocator::startTrace(unsigned int) */

void dice::ref2::MemoryAllocator::startTrace(uint param_1)

{
  int iVar1;
  __tree_node_base *local_20 [8];
  
  local_20[0] = *(__tree_node_base **)(m_allocationInfos + 8);
  while (local_20[0] != (__tree_node_base *)(m_allocationInfos + 4)) {
    iVar1 = *(int *)(local_20[0] + 0x14);
    if (param_1 == (*(ushort *)(iVar1 + 0x10) & 0x7fff)) {
      *(ushort *)(iVar1 + 0x10) = *(ushort *)(iVar1 + 0x10) | 0x8000;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


