/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::foundDeadBot
 * Entry: 006236c4
 * Naming: semantic
 */


/* dice::bf::ai::SAI::foundDeadBot(int) */

bool __thiscall dice::bf::ai::SAI::foundDeadBot(SAI *this,int param_1)

{
  bool bVar1;
  int iStack0000001c;
  uint local_20 [8];
  
  iStack0000001c = param_1;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_20);
  bVar1 = (ulonglong)local_20[0] != ((longlong)(int)this + 0xdcU & 0xffffffff);
  if (bVar1) {
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)
               ((longlong)(int)this + 0xd8));
  }
  return bVar1;
}


