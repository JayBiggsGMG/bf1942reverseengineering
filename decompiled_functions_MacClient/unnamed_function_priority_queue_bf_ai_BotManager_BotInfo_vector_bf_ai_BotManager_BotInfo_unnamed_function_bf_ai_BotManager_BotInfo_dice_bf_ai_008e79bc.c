/*
 * Program: Battlefield 1942
 * Function: std::priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>::push
 * Entry: 008e79bc
 * Naming: semantic
 */


/* std::priority_queue<dice::bf::ai::BotManager::BotInfo*,
   std::vector<dice::bf::ai::BotManager::BotInfo*,
   std::allocator<dice::bf::ai::BotManager::BotInfo*> >,
   dice::bf::ai::BotManager::BotPfPriorityPred>::push(dice::bf::ai::BotManager::BotInfo* const&) */

void __thiscall
std::
priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
::push(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
       *this,BotInfo **param_1)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back(this,param_1,local_20);
  __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_ENS5_17BotPfPriorityPredEEvT_SN_T0_
            ((ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0x3fffffff) * 4,
             *(undefined4 *)(this + 0xc));
  return;
}


