/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setLoadPicture
 * Entry: 004c2440
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setLoadPicture(std::string) */

void __thiscall dice::bf::menu::LevelManager::setLoadPicture(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x40),param_2);
  return;
}


