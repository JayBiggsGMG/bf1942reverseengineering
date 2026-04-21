/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::removeTone
 * Entry: 003cde60
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::removeTone(unsigned int) */

void __thiscall dice::bf::ToneBuffer::removeTone(ToneBuffer *this,uint param_1)

{
  uint uStack0000001c;
  ToneBuffer *local_20;
  ToneBuffer *local_1c;
  uint *local_18;
  uint local_14;
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)&local_20);
  if (local_20 == this + 0x5c) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
    ::find<unsigned_int>((uint *)&local_1c);
    if (local_1c == this + 0x68) {
      if (uStack0000001c != *(uint *)(this + 0x2c)) {
        return;
      }
      this[9] = (ToneBuffer)0x0;
      this[8] = (ToneBuffer)0x0;
      return;
    }
    local_18 = (uint *)(*(int *)(this + 0x70) + ((byte)local_1c[0x10] >> 3 & 0x1ffffffc));
    local_14 = 1 << ((byte)local_1c[0x10] & 0x1f);
    *local_18 = *local_18 & ~local_14;
    std::
    __tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
    ::erase((__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
             *)(this + 100));
  }
  else {
    (**(code **)(**(int **)(*(int *)(this + 0x1c) + *(int *)(local_20 + 0x10) * 4) + 0x5c))();
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
               (this + 0x30),(ulong *)(local_20 + 0x10));
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
             *)(this + 0x58),local_20);
  }
  updatePriorities(this);
  return;
}


