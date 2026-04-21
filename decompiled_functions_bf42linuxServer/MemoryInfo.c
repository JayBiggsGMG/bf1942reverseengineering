// Original: MemoryInfo
// Cleaned: MemoryInfo
// Address: 0x08363030


/* dice::ref2::MemoryAllocator::MemoryInfo::MemoryInfo() */

void __thiscall dice::ref2::MemoryAllocator::MemoryInfo::MemoryInfo(MemoryInfo *this)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  do {
    *(undefined4 *)(this + iVar1 * 4 + 0x14) = 0;
    *(undefined4 *)(this + iVar1 * 4 + 0x24) = 0;
    *(undefined4 *)(this + iVar1 * 4 + 0x34) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return;
}

