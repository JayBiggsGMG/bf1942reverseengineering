/*
 * Program: Battlefield 1942
 * Function: std::priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>::pop
 * Entry: 008e7c64
 * Naming: semantic
 */


/* std::priority_queue<dice::bf::ai::BotManager::BotInfo*,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> >,
   dice::bf::ai::BotManager::BotPfPriorityPred>::pop() */

void __thiscall
std::
priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
::pop(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
      *this)

{
  __ZSt8pop_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_ENS5_17BotPfPriorityPredEEvT_SN_T0_
            ((ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0x3fffffff) * 4,
             *(undefined4 *)(this + 0xc));
  *(int *)(this + 4) = *(int *)(this + 4) + -1;
  return;
}


