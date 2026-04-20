/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::getAxisValue
 * Entry: 0029f364
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::getAxisValue(int) const */

double __thiscall dice::ref2::io::ControlMap::getAxisValue(ControlMap *this,int param_1)

{
  float fVar1;
  int iStack0000001c;
  ControlMap *local_20 [8];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_20);
  if (local_20[0] == this + 0x1c) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(*(int *)(local_20[0] + 0x10) + 0xa4);
  }
  return (double)fVar1;
}


