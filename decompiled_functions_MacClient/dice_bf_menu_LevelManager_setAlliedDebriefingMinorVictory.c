/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAlliedDebriefingMinorVictory
 * Entry: 004c2240
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAlliedDebriefingMinorVictory(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAlliedDebriefingMinorVictory(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x104),param_2);
  return;
}


