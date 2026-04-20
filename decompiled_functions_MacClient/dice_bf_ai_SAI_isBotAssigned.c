/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::isBotAssigned
 * Entry: 00627cbc
 * Naming: semantic
 */


/* dice::bf::ai::SAI::isBotAssigned(int) const */

ulonglong __thiscall dice::bf::ai::SAI::isBotAssigned(SAI *this,int param_1)

{
  int iStack0000001c;
  uint local_20 [8];
  
  iStack0000001c = param_1;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_20);
  return ((((longlong)(int)this + 0xe8) - (ulonglong)local_20[0] |
          (ulonglong)local_20[0] - ((longlong)(int)this + 0xe8)) << 0x20) >> 0x3f;
}


