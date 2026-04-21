/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::getActiveConditionName
 * Entry: 0071e98c
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::getActiveConditionName() */

void dice::bf::ai::StrategyManager::getActiveConditionName(void)

{
  string *in_r3;
  int in_r4;
  
  if (*(int *)(in_r4 + 0x48) == in_r4 + 0x50) {
    std::string::string(in_r3,"");
  }
  else {
    std::string::string(in_r3,(string *)(*(int *)(in_r4 + 0x48) + 0xc));
  }
  return;
}


