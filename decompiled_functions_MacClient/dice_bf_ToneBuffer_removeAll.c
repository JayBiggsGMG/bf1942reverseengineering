/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::removeAll
 * Entry: 003cdf84
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::removeAll() */

void __thiscall dice::bf::ToneBuffer::removeAll(ToneBuffer *this)

{
  uint uVar1;
  ToneBuffer *local_20 [2];
  uint *local_18;
  uint local_14;
  
  local_20[0] = *(ToneBuffer **)(this + 0x60);
  while (local_20[0] != this + 0x5c) {
    (**(code **)(**(int **)(*(int *)(this + 0x1c) + *(int *)(local_20[0] + 0x10) * 4) + 0x5c))();
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
               (this + 0x30),(ulong *)(local_20[0] + 0x10));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(this + 0x58));
  std::
  __tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
           *)(this + 100));
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x28); uVar1 = uVar1 + 1) {
    local_18 = (uint *)(*(int *)(this + 0x70) + (uVar1 >> 3 & 0x1ffffffc));
    local_14 = 1 << (uVar1 & 0x1f);
    *local_18 = *local_18 & ~local_14;
  }
  updatePriorities(this);
  return;
}


