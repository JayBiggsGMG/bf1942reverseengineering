/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAxisHints
 * Entry: 004c2140
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAxisHints(std::string) */

void __thiscall dice::bf::menu::LevelManager::setAxisHints(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 200),param_2);
  return;
}


