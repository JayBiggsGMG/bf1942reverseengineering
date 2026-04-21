/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryAllocator::MemoryInfo::MemoryInfo
 * Entry: 003933bc
 * Naming: semantic
 */


/* dice::ref2::MemoryAllocator::MemoryInfo::MemoryInfo() */

void __thiscall dice::ref2::MemoryAllocator::MemoryInfo::MemoryInfo(MemoryInfo *this)

{
  undefined1 auStack_30 [8];
  int local_28;
  int local_24;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  _GlobalMemoryStatus(auStack_30);
  *(int *)(this + 4) = local_28 - local_24;
  return;
}


