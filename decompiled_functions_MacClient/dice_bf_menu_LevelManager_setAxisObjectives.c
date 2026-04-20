/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAxisObjectives
 * Entry: 004c2180
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAxisObjectives(std::string) */

void __thiscall dice::bf::menu::LevelManager::setAxisObjectives(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0xbc),param_2);
  return;
}


