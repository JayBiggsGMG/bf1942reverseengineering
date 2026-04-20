/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::setAxisCampaign
 * Entry: 004c2100
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::setAxisCampaign(std::string) */

void __thiscall dice::bf::menu::LevelManager::setAxisCampaign(LevelManager *this,string *param_2)

{
  string *psStack0000001c;
  
  psStack0000001c = param_2;
  std::string::assign((string *)(*(int *)this + 0xa4),param_2);
  return;
}


