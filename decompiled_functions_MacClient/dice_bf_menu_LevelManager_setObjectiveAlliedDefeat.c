/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setObjectiveAlliedDefeat
 * Entry: 004c2600
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setObjectiveAlliedDefeat(std::string) */

void __thiscall
dice::bf::menu::LevelManager::setObjectiveAlliedDefeat(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x170),param_2);
  return;
}


