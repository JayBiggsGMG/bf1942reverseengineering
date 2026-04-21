/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::update
 * Entry: 004c7170
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::update() */

void __thiscall dice::bf::menu::SingleplayerMenu::update(SingleplayerMenu *this)

{
  CampaignMenu::update(*(CampaignMenu **)(this + 8));
  SkirmishMenu::update(*(SkirmishMenu **)(this + 0xc));
  return;
}


