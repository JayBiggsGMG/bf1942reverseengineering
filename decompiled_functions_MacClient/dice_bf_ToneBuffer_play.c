/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::play
 * Entry: 003ce060
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::play(unsigned int) */

void __thiscall dice::bf::ToneBuffer::play(ToneBuffer *this,uint param_1)

{
  char cVar2;
  pair *ppVar1;
  uint uStack0000001c;
  ToneBuffer *local_20 [2];
  uint *local_18;
  uint local_14;
  
  if ((param_1 == *(uint *)(this + 0x2c)) && (this[8] != (ToneBuffer)0x0)) {
    this[9] = (ToneBuffer)0x1;
  }
  else {
    uStack0000001c = param_1;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>((uint *)local_20);
    if ((local_20[0] != this + 0x5c) &&
       (cVar2 = (**(code **)(**(int **)(*(int *)(this + 0x1c) + *(int *)(local_20[0] + 0x10) * 4) +
                            0x14))(), cVar2 == '\0')) {
      local_18 = (uint *)(*(int *)(this + 0x70) + (*(uint *)(local_20[0] + 0x10) >> 3 & 0x1ffffffc))
      ;
      local_14 = 1 << (*(uint *)(local_20[0] + 0x10) & 0x1f);
      *local_18 = *local_18 | local_14;
      ppVar1 = std::
               __tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
               ::find_or_insert<unsigned_int,char>
                         ((__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
                           *)(this + 100),&stack0x0000001c);
      ppVar1[4] = (pair)0x0;
    }
  }
  return;
}


