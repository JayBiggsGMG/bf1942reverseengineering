/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setObjectiveAlliedVictory
 * Entry: 004c25c0
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setObjectiveAlliedVictory(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setObjectiveAlliedVictory(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x164),param_2);
  return;
}


