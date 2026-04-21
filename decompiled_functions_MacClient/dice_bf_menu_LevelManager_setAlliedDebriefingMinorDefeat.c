/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAlliedDebriefingMinorDefeat
 * Entry: 004c22c0
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAlliedDebriefingMinorDefeat(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAlliedDebriefingMinorDefeat(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x11c),param_2);
  return;
}


