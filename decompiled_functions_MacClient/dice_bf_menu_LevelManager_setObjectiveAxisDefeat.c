/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setObjectiveAxisDefeat
 * Entry: 004c2680
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setObjectiveAxisDefeat(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setObjectiveAxisDefeat(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x188),param_2);
  return;
}


