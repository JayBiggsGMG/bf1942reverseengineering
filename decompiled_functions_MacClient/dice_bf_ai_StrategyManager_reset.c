/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::reset
 * Entry: 0071ec94
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::reset() */

undefined8 __thiscall dice::bf::ai::StrategyManager::reset(StrategyManager *this)

{
  Strategy *this_00;
  StrategyManager *pSVar1;
  StrategyPrerequisite *this_01;
  StrategyManager *local_70;
  StrategyManager *local_6c;
  StrategyManager *local_68;
  StrategyManager *local_64;
  StrategyManager *local_60;
  string asStack_5c [12];
  string asStack_50 [12];
  undefined4 local_44;
  string asStack_40 [16];
  string asStack_30 [12];
  undefined4 local_24;
  
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  this[100] = (StrategyManager)0x0;
  pSVar1 = *(StrategyManager **)(this + 0x1c);
  while (pSVar1 != this + 0x18) {
    this_00 = *(Strategy **)(pSVar1 + 0x18);
    if (this_00 != (Strategy *)0x0) {
      Strategy::~Strategy(this_00);
      operator_delete(this_00);
    }
    local_70 = pSVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_70);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x14,pSVar1);
    pSVar1 = local_70;
  }
  std::string::string(asStack_5c,"No Strategiws");
  std::string::string(asStack_50,asStack_5c);
  local_44 = 0;
  std::string::assign((string *)(this + 4),asStack_50);
  *(undefined4 *)(this + 0x10) = local_44;
  std::string::~string(asStack_50);
  std::string::~string(asStack_5c);
  local_6c = *(StrategyManager **)(this + 0x44);
  while (local_6c != this + 0x40) {
    this_01 = *(StrategyPrerequisite **)(local_6c + 0x18);
    if (this_01 != (StrategyPrerequisite *)0x0) {
      StrategyPrerequisite::~StrategyPrerequisite(this_01);
      operator_delete(this_01);
    }
    local_68 = local_6c;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_68);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x3c,local_6c);
    local_6c = local_68;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_6c);
  }
  std::string::string(asStack_40,"No Prerequisites");
  std::string::string(asStack_30,asStack_40);
  local_24 = 0;
  std::string::assign((string *)(this + 0x2c),asStack_30);
  *(undefined4 *)(this + 0x38) = local_24;
  std::string::~string(asStack_30);
  std::string::~string(asStack_40);
  local_64 = *(StrategyManager **)(this + 0x54);
  while (local_64 != this + 0x50) {
    if (*(int **)(local_64 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(local_64 + 0x18) + 4))();
    }
    local_60 = local_64;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_60);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x4c,local_64);
    local_64 = local_60;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_64);
  }
  *(StrategyManager **)(this + 0x48) = this + 0x50;
  return 1;
}


