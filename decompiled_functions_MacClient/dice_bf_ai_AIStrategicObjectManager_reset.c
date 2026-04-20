/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::reset
 * Entry: 0061ff68
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::reset() */

undefined8 __thiscall dice::bf::ai::AIStrategicObjectManager::reset(AIStrategicObjectManager *this)

{
  AIStrategicObjectManager *pAVar1;
  uint local_20;
  uint local_1c;
  AIStrategicObjectManager *local_18;
  AIStrategicObjectManager *local_14 [5];
  
  this[0x1c] = (AIStrategicObjectManager)0x0;
  pAVar1 = *(AIStrategicObjectManager **)(this + 0x28);
  while (pAVar1 != this + 0x24) {
    if (*(int **)(pAVar1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(pAVar1 + 0x18) + 4))();
    }
    local_18 = pAVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_18);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x20,pAVar1);
    pAVar1 = local_18;
  }
  std::
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x2c));
  *(AIStrategicObjectManager **)(this + 0x38) = this + 0x24;
  if (*(int *)(this + 8) != 0) {
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int *)(this + 0x14) != 0) {
    local_20 = local_20 & 0xffffff;
    std::
    __vec_deleter<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::erase_at_end(this + 0x10,*(int *)(this + 0x14),local_20);
  }
  if (*(int *)(this + 0x4c) != 0) {
    local_1c = local_1c & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
              (this + 0x48,*(int *)(this + 0x4c),local_1c);
  }
  pAVar1 = *(AIStrategicObjectManager **)(this + 0x44);
  while (pAVar1 != this + 0x40) {
    local_14[0] = pAVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_14);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x3c,pAVar1);
    pAVar1 = local_14[0];
  }
  return 1;
}


