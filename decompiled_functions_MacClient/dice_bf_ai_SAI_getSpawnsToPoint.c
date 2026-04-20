/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::getSpawnsToPoint
 * Entry: 00628680
 * Naming: semantic
 */


/* dice::bf::ai::SAI::getSpawnsToPoint(int) const */

undefined4 __thiscall dice::bf::ai::SAI::getSpawnsToPoint(SAI *this,int param_1)

{
  undefined4 uVar1;
  int iStack0000001c;
  SAI *local_20 [8];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_20);
  if (local_20[0] == this + 0x254) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x10);
  }
  return uVar1;
}


