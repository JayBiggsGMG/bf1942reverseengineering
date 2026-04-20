// Original: __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotSensingPriorityPred>
// Cleaned: BotManager::BotSensingPriorityPred
// Address: 0x084A4300


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> > >, int, dice::bf::ai::BotManager::BotInfo*,
   dice::bf::ai::BotManager::BotSensingPriorityPred>(__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> > >, int, int,
   dice::bf::ai::BotManager::BotInfo*, dice::bf::ai::BotManager::BotSensingPriorityPred) */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotSensingPriorityPred>
               (int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  while ((iVar2 = (param_2 + -1) / 2, param_3 < param_2 &&
         (iVar1 = *(int *)(param_1 + iVar2 * 4), *(uint *)(iVar1 + 0x10) < *(uint *)(param_4 + 0x10)
         ))) {
    *(int *)(param_1 + param_2 * 4) = iVar1;
    param_2 = iVar2;
  }
  *(int *)(param_1 + param_2 * 4) = param_4;
  return;
}

