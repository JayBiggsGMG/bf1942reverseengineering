/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setMapId
 * Entry: 004c24c0
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setMapId(std::string) */

void __thiscall dice::bf::menu::LevelManager::setMapId(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x4c),param_2);
  return;
}


