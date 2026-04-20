// Original: setTraceAllocations
// Cleaned: setTraceAllocations
// Address: 0x08363460


/* dice::ref2::MemoryAllocator::setTraceAllocations(int, bool) */

void dice::ref2::MemoryAllocator::setTraceAllocations(int param_1,bool param_2)

{
  *(bool *)((int)&m_traceAllocations + param_1) = param_2;
  return;
}

