/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAlliedSkirmish
 * Entry: 004c20c0
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAlliedSkirmish(std::string) */

void __thiscall dice::bf::menu::LevelManager::setAlliedSkirmish(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x80),param_2);
  return;
}


