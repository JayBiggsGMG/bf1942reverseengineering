// Original: make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPfPriorityPred>
// Cleaned: BotManager::BotPfPriorityPred
// Address: 0x084A3E60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> > >,
   dice::bf::ai::BotManager::BotPfPriorityPred>(__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> > >,
   dice::bf::ai::BotManager::BotPfPriorityPred) */

void std::
     make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPfPriorityPred>
               (int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar1 = (iVar3 + -2) / 2;
    puVar2 = (undefined4 *)(param_1 + iVar1 * 4);
    while( true ) {
      __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotPfPriorityPred>
                (param_1,iVar1,iVar3,*puVar2,0);
      if (iVar1 == 0) break;
      puVar2 = puVar2 + -1;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}

