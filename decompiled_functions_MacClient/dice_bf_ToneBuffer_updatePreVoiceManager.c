/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::updatePreVoiceManager
 * Entry: 003cd624
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::updatePreVoiceManager(float) */

void dice::bf::ToneBuffer::updatePreVoiceManager(float param_1)

{
  ToneBuffer *pTVar1;
  ToneBuffer *in_r3;
  ToneBuffer *local_30;
  ToneBuffer *local_2c;
  uint *local_28;
  uint local_24;
  
  processCachedTone(in_r3);
  local_30 = *(ToneBuffer **)(in_r3 + 0x6c);
  while (local_30 != in_r3 + 0x68) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>((uint *)&local_2c);
    pTVar1 = local_2c;
    if (local_2c != in_r3 + 0x5c) {
      VoiceManager::add(*(undefined4 *)(*(int *)(in_r3 + 0x1c) + *(int *)(local_2c + 0x10) * 4),
                        in_r3[0x19]);
      local_28 = (uint *)(*(int *)(in_r3 + 0x70) + (*(uint *)(pTVar1 + 0x10) >> 3 & 0x1ffffffc));
      local_24 = 1 << (*(uint *)(pTVar1 + 0x10) & 0x1f);
      *local_28 = *local_28 & ~local_24;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_30);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
           *)(in_r3 + 100));
  return;
}


