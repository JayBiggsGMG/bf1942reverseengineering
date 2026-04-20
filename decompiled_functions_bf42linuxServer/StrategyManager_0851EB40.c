// Original: StrategyManager
// Cleaned: StrategyManager
// Address: 0x0851EB40


/* dice::bf::ai::StrategyManager::StrategyManager() */

void __thiscall dice::bf::ai::StrategyManager::StrategyManager(StrategyManager *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR__StrategyManager_0870a958;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 4) = &DAT_0871273c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xc) = puVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x18) + 4) = *(int *)(this + 0x18);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1c) = &DAT_0871273c;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x24) = puVar1;
  *(undefined4 *)(this + 0x28) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x24) + 4) = 0;
  *(int *)(*(int *)(this + 0x24) + 8) = *(int *)(this + 0x24);
  *(int *)(*(int *)(this + 0x24) + 0xc) = *(int *)(this + 0x24);
  *(undefined4 *)(this + 0x34) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x34) = puVar1;
  *(undefined4 *)(this + 0x38) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x34) + 4) = 0;
  *(int *)(*(int *)(this + 0x34) + 8) = *(int *)(this + 0x34);
  *(int *)(*(int *)(this + 0x34) + 0xc) = *(int *)(this + 0x34);
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::SCArea*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x40) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x40) + 4) = *(int *)(this + 0x40);
  this[0x44] = (StrategyManager)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x34);
  return;
}

