/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFire3d::getBBPFeedback
 * Entry: 006c69bc
 * Naming: semantic
 */


/* dice::bf::ai::BBFire3d::getBBPFeedback(unsigned int) */

ulonglong __thiscall dice::bf::ai::BBFire3d::getBBPFeedback(BBFire3d *this,uint param_1)

{
  ulonglong uVar1;
  uint uStack0000001c;
  BBFire3d *local_30 [2];
  uint local_28;
  float *local_24;
  pair apStack_20 [32];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_30);
  if (local_30[0] == this + 0x3c) {
    local_24 = operator_new(4);
    uVar1 = (ulonglong)(int)local_24;
    *local_24 = -10000.0;
    local_28 = uStack0000001c;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::insert_one(apStack_20);
  }
  else {
    uVar1 = (ulonglong)*(uint *)(local_30[0] + 0x10);
  }
  return uVar1;
}


