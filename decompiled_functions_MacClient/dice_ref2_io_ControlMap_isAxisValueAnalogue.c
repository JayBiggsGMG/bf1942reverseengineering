/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::isAxisValueAnalogue
 * Entry: 0029f3d4
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::isAxisValueAnalogue(int) const */

undefined1 __thiscall dice::ref2::io::ControlMap::isAxisValueAnalogue(ControlMap *this,int param_1)

{
  undefined1 uVar1;
  int iStack0000001c;
  ControlMap *local_20 [8];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_20);
  if (local_20[0] == this + 0x1c) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(local_20[0] + 0x10) + 0xa0);
  }
  return uVar1;
}


