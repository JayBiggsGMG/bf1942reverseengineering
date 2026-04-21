/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::getEntriesOffset
 * Entry: 00289ae8
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::getEntriesOffset() */

ulonglong __thiscall dice::ref2::io::FlatArchive::getEntriesOffset(FlatArchive *this)

{
  ulonglong uVar1;
  FlatArchive *local_20 [8];
  
  uVar1 = 0x9c;
  local_20[0] = *(FlatArchive **)(this + 0x34);
  while (local_20[0] != this + 0x30) {
    if ((uVar1 & 0xffffffff) <
        ((ulonglong)*(uint *)(local_20[0] + 0x20) + (ulonglong)*(uint *)(local_20[0] + 0x18) &
        0xffffffff)) {
      uVar1 = (ulonglong)*(uint *)(local_20[0] + 0x20) + (ulonglong)*(uint *)(local_20[0] + 0x18);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return uVar1;
}


