// Original: __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotSensingPriorityPred>
// Cleaned: BotManager::BotSensingPriorityPred
// Address: 0x084A43D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> > >, int, dice::bf::ai::BotManager::BotInfo*,
   dice::bf::ai::BotManager::BotSensingPriorityPred>(__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> > >, int, int,
   dice::bf::ai::BotManager::BotInfo*, dice::bf::ai::BotManager::BotSensingPriorityPred) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotSensingPriorityPred>
               (int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_2;
  while( true ) {
    iVar2 = iVar1 * 2;
    iVar3 = iVar2 + 2;
    if (param_3 <= iVar3) break;
    if (*(uint *)(*(int *)(param_1 + iVar3 * 4) + 0x10) <
        *(uint *)(*(int *)(param_1 + (iVar2 + 1) * 4) + 0x10)) {
      iVar3 = iVar2 + 1;
    }
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    iVar1 = iVar3;
  }
  iVar4 = iVar1;
  if (iVar3 == param_3) {
    iVar4 = iVar2 + 1;
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
  }
  __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotSensingPriorityPred>
            (param_1,iVar4,param_2,param_4,0);
  return;
}

