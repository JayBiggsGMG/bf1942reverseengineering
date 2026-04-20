/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::forceStrategy
 * Entry: 0071eb74
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::forceStrategy(std::string, int) */

void dice::bf::ai::StrategyManager::forceStrategy
               (string *param_1,int param_2,undefined8 param_3,int param_4)

{
  int local_30 [12];
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if ((param_4 == 1) || (param_4 == 2)) {
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::find<std::string>((string *)local_30);
    if (local_30[0] == param_2 + 0x18) {
      *(undefined4 *)(param_2 + param_4 * 4 + 100) = 0;
      std::string::append(param_1,"No active strategy chosen : ");
      std::string::append(param_1);
    }
    else {
      *(undefined4 *)(param_2 + param_4 * 4 + 100) = *(undefined4 *)(local_30[0] + 0x18);
      std::string::append(param_1,"Strategy is activated : ");
      std::string::append(param_1);
    }
  }
  else {
    std::string::append(param_1,"Side must be 1 or 2, current side: ");
    std::string::operator+=(param_1,(char)param_4);
  }
  return;
}


