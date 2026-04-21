/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::updatePostVoiceManager
 * Entry: 003cd6ec
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::updatePostVoiceManager() */

void __thiscall dice::bf::ToneBuffer::updatePostVoiceManager(ToneBuffer *this)

{
  ToneBuffer *pTVar1;
  char cVar2;
  ToneBuffer *local_20 [8];
  
  local_20[0] = *(ToneBuffer **)(this + 0x60);
  while( true ) {
    if (local_20[0] == this + 0x5c) break;
    cVar2 = (**(code **)(**(int **)(*(int *)(this + 0x1c) + *(int *)(local_20[0] + 0x10) * 4) + 0x14
                        ))();
    pTVar1 = local_20[0];
    if (cVar2 == '\0') {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_20);
      std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
                ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 (this + 0x30),(ulong *)(pTVar1 + 0x10));
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               *)(this + 0x58),pTVar1);
    }
    else {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_20);
    }
  }
  updatePriorities(this);
  return;
}


