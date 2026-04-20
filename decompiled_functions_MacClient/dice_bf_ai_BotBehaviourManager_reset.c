/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::reset
 * Entry: 0071a65c
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::reset() */

undefined8 __thiscall dice::bf::ai::BotBehaviourManager::reset(BotBehaviourManager *this)

{
  BotBehaviourManager *pBVar1;
  uint local_20;
  BotBehaviourManager *local_1c [7];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x10));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x10));
  pBVar1 = *(BotBehaviourManager **)(this + 0x24);
  while (pBVar1 != this + 0x20) {
    if (*(int **)(pBVar1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(pBVar1 + 0x18) + 4))();
    }
    local_1c[0] = pBVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_1c);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x1c,pBVar1);
    pBVar1 = local_1c[0];
  }
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
            (this + 0x28,*(undefined4 *)(this + 0x2c),local_20);
  return 1;
}


