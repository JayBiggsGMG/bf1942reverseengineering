/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPDebugger::~BAPDebugger
 * Entry: 0062b458
 * Naming: semantic
 */


/* dice::bf::ai::BAPDebugger::~BAPDebugger() */

void __thiscall dice::bf::ai::BAPDebugger::~BAPDebugger(BAPDebugger *this)

{
  longlong lVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPDebugger *local_18 [6];
  
  lVar1 = (longlong)(int)this;
  local_18[0] = this + 0x20;
  *(undefined ***)this = &PTR__BAPDebugger_00942360;
  local_1c = *(undefined4 *)(this + 0x24);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,lVar1 + 0x1c,&local_1c,local_18);
  __ZNSt14__tree_deleterISt4pairIKPKvS0_IN4dice2bf2ai17BotScriptDebugger10DebugLevelEiEESt20__base_value_compareIS2_S9_St4lessIS2_EESaISK_EED2Ev
            (lVar1 + 0x10);
  __ZNSt14__tree_deleterISt4pairIKPKvS0_IN4dice2bf2ai17BotScriptDebugger10DebugLevelEiEESt20__base_value_compareIS2_S9_St4lessIS2_EESaISK_EED2Ev
            (lVar1 + 4);
  *(undefined ***)this = &PTR__BotScriptDebugger_00972360;
  operator_delete(this);
  return;
}


