/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setMultiplayerBriefingMapType
 * Entry: 004c2540
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setMultiplayerBriefingMapType(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setMultiplayerBriefingMapType(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0xe0),param_2);
  return;
}


