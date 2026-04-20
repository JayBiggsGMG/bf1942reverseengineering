/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAlliedObjectives
 * Entry: 004c2080
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAlliedObjectives(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setAlliedObjectives(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x8c),param_2);
  return;
}


