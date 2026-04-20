/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAlliedHints
 * Entry: 004c2040
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAlliedHints(std::string) */

void __thiscall dice::bf::menu::LevelManager::setAlliedHints(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x98),param_2);
  return;
}


