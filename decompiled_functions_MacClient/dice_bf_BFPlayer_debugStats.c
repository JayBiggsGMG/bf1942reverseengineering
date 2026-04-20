/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::debugStats
 * Entry: 0054a964
 * Naming: semantic
 */


/* dice::bf::BFPlayer::debugStats() */

void __thiscall dice::bf::BFPlayer::debugStats(BFPlayer *this)

{
  BFPlayer *local_20;
  uint auStack_1c [7];
  
  local_20 = *(BFPlayer **)(this + 0xdc);
  while (local_20 != this + 0xd8) {
    (**(code **)(*ref2::world::objectTemplateManager + 0x50))
              (ref2::world::objectTemplateManager,*(undefined4 *)(local_20 + 0xc));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
  }
  local_20 = *(BFPlayer **)(this + 0xe8);
  while (local_20 != this + 0xe4) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::find<unsigned_int>(auStack_1c);
    (**(code **)(*ref2::world::objectTemplateManager + 0x50))
              (ref2::world::objectTemplateManager,*(undefined4 *)(local_20 + 0xc));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
  }
  return;
}


