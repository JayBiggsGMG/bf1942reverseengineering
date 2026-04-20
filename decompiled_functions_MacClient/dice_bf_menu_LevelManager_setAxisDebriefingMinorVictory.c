/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAxisDebriefingMinorVictory
 * Entry: 004c2340
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAxisDebriefingMinorVictory(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAxisDebriefingMinorVictory(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x134),param_2);
  return;
}


