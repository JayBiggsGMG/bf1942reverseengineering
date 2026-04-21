/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAlliedDebriefingMajorDefeat
 * Entry: 004c2280
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAlliedDebriefingMajorDefeat(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAlliedDebriefingMajorDefeat(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x110),param_2);
  return;
}


