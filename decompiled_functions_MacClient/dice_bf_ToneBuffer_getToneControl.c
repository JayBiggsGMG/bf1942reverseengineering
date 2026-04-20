/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::getToneControl
 * Entry: 003cd854
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::getToneControl(unsigned int) */

undefined4 __thiscall dice::bf::ToneBuffer::getToneControl(ToneBuffer *this,uint param_1)

{
  undefined4 uVar1;
  uint uStack0000001c;
  ToneBuffer *local_20 [8];
  
  if ((param_1 == *(uint *)(this + 0x2c)) && (this[8] != (ToneBuffer)0x0)) {
    uVar1 = *(undefined4 *)(this + 4);
  }
  else {
    uStack0000001c = param_1;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>((uint *)local_20);
    if (local_20[0] == this + 0x5c) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(this + 0x1c) + *(int *)(local_20[0] + 0x10) * 4);
    }
  }
  return uVar1;
}


