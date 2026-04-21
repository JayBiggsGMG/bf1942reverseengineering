/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAlliedCampaign
 * Entry: 004c2000
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAlliedCampaign(std::string) */

void __thiscall dice::bf::menu::LevelManager::setAlliedCampaign(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0x74),param_2);
  return;
}


