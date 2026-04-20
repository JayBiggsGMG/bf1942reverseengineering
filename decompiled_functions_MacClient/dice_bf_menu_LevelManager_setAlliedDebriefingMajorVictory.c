/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAlliedDebriefingMajorVictory
 * Entry: 004c2200
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAlliedDebriefingMajorVictory(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAlliedDebriefingMajorVictory(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0xf8),param_2);
  return;
}


