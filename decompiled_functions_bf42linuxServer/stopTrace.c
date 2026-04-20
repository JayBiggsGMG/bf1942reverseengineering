// Original: stopTrace
// Cleaned: stopTrace
// Address: 0x08363510


/* dice::ref2::MemoryAllocator::stopTrace(unsigned int) */

void dice::ref2::MemoryAllocator::stopTrace(uint param_1)

{
  ushort uVar1;
  int local_1c [4];
  
  local_1c[0] = *(int *)(*m_allocationInfos + 8);
  if (local_1c[0] != *m_allocationInfos) {
    do {
      uVar1 = *(ushort *)(*(int *)(local_1c[0] + 0x18) + 0x10) & 0x7fff;
      if (uVar1 == param_1) {
        *(ushort *)(*(int *)(local_1c[0] + 0x18) + 0x10) = uVar1;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
    } while (local_1c[0] != *m_allocationInfos);
  }
  return;
}

