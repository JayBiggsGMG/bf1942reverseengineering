/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setServerInfoIcon
 * Entry: 004c2480
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setServerInfoIcon(std::string) */

void __thiscall dice::bf::menu::LevelManager::setServerInfoIcon(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x58),param_2);
  return;
}


