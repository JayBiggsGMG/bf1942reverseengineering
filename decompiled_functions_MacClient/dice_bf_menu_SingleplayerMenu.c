/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::SingleplayerMenu
 * Entry: 004c66e8
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::SingleplayerMenu() */

void __thiscall dice::bf::menu::SingleplayerMenu::SingleplayerMenu(SingleplayerMenu *this)

{
  CampaignMenu *this_00;
  SkirmishMenu *this_01;
  
  *(undefined ***)this = &PTR__SingleplayerMenu_0092b5e8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 2;
  this_00 = operator_new(0x70);
  if (this_00 != (CampaignMenu *)0x0) {
    CampaignMenu::CampaignMenu(this_00,this);
  }
  *(CampaignMenu **)(this + 8) = this_00;
  this_01 = operator_new(0x5c);
  if (this_01 != (SkirmishMenu *)0x0) {
    SkirmishMenu::SkirmishMenu(this_01,this);
  }
  *(SkirmishMenu **)(this + 0xc) = this_01;
  return;
}


