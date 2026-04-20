/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::removeGhostable
 * Entry: 003e1e6c
 * Naming: semantic
 */


/* dice::bf::GhostManager::removeGhostable(unsigned short) */

ulong __thiscall dice::bf::GhostManager::removeGhostable(GhostManager *this,ushort param_1)

{
  ulong uVar1;
  ushort uStack0000001e;
  
  uStack0000001e = param_1;
  uVar1 = std::
          __tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
          erase_one<unsigned_short>((ushort *)(this + 0xe8));
  return uVar1;
}


