/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::reset
 * Entry: 007106d4
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::reset() */

undefined8 __thiscall dice::bf::ai::AIConsole::reset(AIConsole *this)

{
  BotMoralAdmin *this_00;
  AIConsole *pAVar1;
  Strategy *this_01;
  AIConsole *local_20;
  AIConsole *local_1c;
  AIConsole *local_18 [6];
  
  pAVar1 = *(AIConsole **)(this + 0xc);
  while (pAVar1 != this + 8) {
    this_00 = *(BotMoralAdmin **)(pAVar1 + 0x18);
    if (this_00 != (BotMoralAdmin *)0x0) {
      BotMoralAdmin::~BotMoralAdmin(this_00);
      operator_delete(this_00);
    }
    local_20 = pAVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 4,pAVar1);
    pAVar1 = local_20;
  }
  pAVar1 = *(AIConsole **)(this + 0x18);
  while (pAVar1 != this + 0x14) {
    if (*(void **)(pAVar1 + 0x18) != (void *)0x0) {
      operator_delete__(*(void **)(pAVar1 + 0x18));
    }
    local_1c = pAVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_1c);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x10,pAVar1);
    pAVar1 = local_1c;
  }
  pAVar1 = *(AIConsole **)(this + 0x34);
  while (pAVar1 != this + 0x30) {
    this_01 = *(Strategy **)(pAVar1 + 0x18);
    if (this_01 != (Strategy *)0x0) {
      Strategy::~Strategy(this_01);
      operator_delete(this_01);
    }
    local_18[0] = pAVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_18);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x2c,pAVar1);
    pAVar1 = local_18[0];
  }
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 0x14))();
  }
  return 1;
}


