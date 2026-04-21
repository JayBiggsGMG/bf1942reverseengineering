/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryAllocator::getMemoryInfo
 * Entry: 00393444
 * Naming: semantic
 */


/* dice::ref2::MemoryAllocator::getMemoryInfo() */

void dice::ref2::MemoryAllocator::getMemoryInfo(void)

{
  undefined1 auStack_30 [8];
  int local_28;
  int local_24;
  
  _GlobalMemoryStatus(auStack_30);
  m_memoryInfo = local_28;
  DAT_00a5af20 = local_24;
  DAT_00a5af24 = local_28 - local_24;
  DAT_00a5af28 = (((((local_28 - local_24) - DAT_00a5af1c) - DAT_00a5af2c) - DAT_00a5af30) -
                 DAT_00a5af34) - DAT_00a5af38;
  DAT_00a5af64 = DAT_00a5af5c * 0x18;
  DAT_00a5af68 = DAT_00a5af5c * 0x18;
  return;
}


