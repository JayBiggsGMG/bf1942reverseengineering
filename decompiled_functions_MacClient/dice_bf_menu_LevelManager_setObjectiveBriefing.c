/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setObjectiveBriefing
 * Entry: 004c2580
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setObjectiveBriefing(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setObjectiveBriefing(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x158),param_2);
  return;
}


