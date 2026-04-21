/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryAllocator::setTraceAllocations
 * Entry: 003934f8
 * Naming: semantic
 */


/* dice::ref2::MemoryAllocator::setTraceAllocations(int, __bool8) */

void dice::ref2::MemoryAllocator::setTraceAllocations(int param_1,undefined1 param_2)

{
  *(undefined1 *)((int)&m_traceAllocations + param_1) = param_2;
  return;
}


