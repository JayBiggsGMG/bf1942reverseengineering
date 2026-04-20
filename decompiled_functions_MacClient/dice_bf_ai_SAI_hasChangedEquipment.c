/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::hasChangedEquipment
 * Entry: 0062730c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::hasChangedEquipment(int) */

ulonglong __thiscall dice::bf::ai::SAI::hasChangedEquipment(SAI *this,int param_1)

{
  int iStack0000001c;
  uint local_20 [8];
  
  iStack0000001c = param_1;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_20);
  return ((((longlong)(int)this + 0x88) - (ulonglong)local_20[0] |
          (ulonglong)local_20[0] - ((longlong)(int)this + 0x88)) << 0x20) >> 0x3f;
}


