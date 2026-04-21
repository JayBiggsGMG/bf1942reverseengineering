/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::setCampaignVictory
 * Entry: 004c7938
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::setCampaignVictory(int) */

void __thiscall
dice::bf::menu::SingleplayerMenu::setCampaignVictory(SingleplayerMenu *this,int param_1)

{
  *(int *)(*(int *)(this + 8) + 0x5c) = param_1;
  return;
}


