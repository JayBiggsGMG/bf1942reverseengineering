/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAxisDebriefingMajorVictory
 * Entry: 004c2300
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAxisDebriefingMajorVictory(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAxisDebriefingMajorVictory(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x128),param_2);
  return;
}


