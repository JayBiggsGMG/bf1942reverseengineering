/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::addGhostable
 * Entry: 003e1e04
 * Naming: semantic
 */


/* dice::bf::GhostManager::addGhostable(unsigned short) */

void __thiscall dice::bf::GhostManager::addGhostable(GhostManager *this,ushort param_1)

{
  ushort uStack0000001e;
  GhostManager *local_20 [2];
  ushort auStack_18 [12];
  
  uStack0000001e = param_1;
  std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
  insert_one(auStack_18);
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::find<unsigned_short>((ushort *)local_20);
  if (local_20[0] != this + 0x24) {
    *(undefined1 *)(*(int *)(local_20[0] + 0x10) + 0x54) = 1;
  }
  return;
}


