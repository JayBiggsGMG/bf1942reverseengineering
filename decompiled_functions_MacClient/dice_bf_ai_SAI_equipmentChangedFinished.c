/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::equipmentChangedFinished
 * Entry: 00627360
 * Naming: semantic
 */


/* dice::bf::ai::SAI::equipmentChangedFinished(int) */

void __thiscall dice::bf::ai::SAI::equipmentChangedFinished(SAI *this,int param_1)

{
  int iStack0000001c;
  uint local_20 [8];
  
  iStack0000001c = param_1;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_20);
  if ((ulonglong)local_20[0] != ((longlong)(int)this + 0x88U & 0xffffffff)) {
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)
               ((longlong)(int)this + 0x84));
  }
  return;
}


