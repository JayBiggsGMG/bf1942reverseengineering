/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAxisDebriefingMinorDefeat
 * Entry: 004c23c0
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAxisDebriefingMinorDefeat(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAxisDebriefingMinorDefeat(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x14c),param_2);
  return;
}


