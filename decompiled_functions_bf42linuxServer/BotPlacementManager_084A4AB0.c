// Original: BotPlacementManager
// Cleaned: BotPlacementManager
// Address: 0x084A4AB0


/* dice::bf::ai::BotPlacementManager::BotPlacementManager() */

void __thiscall dice::bf::ai::BotPlacementManager::BotPlacementManager(BotPlacementManager *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    iVar2 = iVar2 + -1;
    iVar1 = std::
            __simple_alloc<std::_List_node<dice::bf::ai::BotPlacement>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *(int *)this = iVar1;
    *(int *)iVar1 = iVar1;
    iVar1 = *(int *)this;
    this = this + 4;
    *(int *)(iVar1 + 4) = iVar1;
  } while (iVar2 != -1);
  return;
}

