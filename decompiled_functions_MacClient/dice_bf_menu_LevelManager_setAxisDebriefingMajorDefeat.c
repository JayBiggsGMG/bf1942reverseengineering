/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAxisDebriefingMajorDefeat
 * Entry: 004c2380
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAxisDebriefingMajorDefeat(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAxisDebriefingMajorDefeat(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x140),param_2);
  return;
}


