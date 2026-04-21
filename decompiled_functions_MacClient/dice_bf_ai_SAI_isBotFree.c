/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::isBotFree
 * Entry: 00627c68
 * Naming: semantic
 */


/* dice::bf::ai::SAI::isBotFree(int) const */

ulonglong __thiscall dice::bf::ai::SAI::isBotFree(SAI *this,int param_1)

{
  int iStack0000001c;
  uint local_20 [8];
  
  iStack0000001c = param_1;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_20);
  return ((((longlong)(int)this + 0x4c) - (ulonglong)local_20[0] |
          (ulonglong)local_20[0] - ((longlong)(int)this + 0x4c)) << 0x20) >> 0x3f;
}


