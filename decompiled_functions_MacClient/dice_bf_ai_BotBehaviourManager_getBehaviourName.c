/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::getBehaviourName
 * Entry: 0071a248
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::getBehaviourName(int) */

void dice::bf::ai::BotBehaviourManager::getBehaviourName(int param_1)

{
  int in_r4;
  uint in_r5;
  
  if (in_r5 < *(uint *)(in_r4 + 0x2c)) {
    std::string::string((string *)param_1,(string *)(*(int *)(in_r4 + 0x28) + in_r5 * 0xc));
  }
  else {
    std::string::string((string *)param_1,"");
  }
  return;
}


