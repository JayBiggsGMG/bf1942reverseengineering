/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setMultiplayerBriefingObjectives
 * Entry: 004c2400
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setMultiplayerBriefingObjectives(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setMultiplayerBriefingObjectives(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0xd4),param_2);
  return;
}


