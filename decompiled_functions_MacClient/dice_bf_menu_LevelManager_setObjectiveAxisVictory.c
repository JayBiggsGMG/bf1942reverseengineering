/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setObjectiveAxisVictory
 * Entry: 004c2640
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setObjectiveAxisVictory(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setObjectiveAxisVictory(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x17c),param_2);
  return;
}


