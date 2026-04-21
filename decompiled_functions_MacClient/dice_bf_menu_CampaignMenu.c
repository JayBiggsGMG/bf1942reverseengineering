/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::CampaignMenu
 * Entry: 004a5774
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::CampaignMenu(dice::bf::menu::SingleplayerMenu*) */

void __thiscall
dice::bf::menu::CampaignMenu::CampaignMenu(CampaignMenu *this,SingleplayerMenu *param_1)

{
  uint uVar1;
  SingleplayerMenu *pSStack0000001c;
  
  *(undefined ***)this = &PTR__CampaignMenu_0092b330;
  *(undefined4 *)(this + 4) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0xc) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x28) = 2;
  *(undefined4 *)(this + 0x2c) = 2;
  *(undefined4 *)(this + 0x30) = 2;
  *(undefined4 *)(this + 0x34) = 1;
  *(undefined4 *)(this + 0x3c) = 1;
  this[0x40] = (CampaignMenu)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  this[0x50] = (CampaignMenu)0x1;
  this[0x52] = (CampaignMenu)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  pSStack0000001c = param_1;
  std::string::string((string *)(this + 0x60),"El_Alamein");
  this[0x6c] = (CampaignMenu)0x0;
  *(SingleplayerMenu **)(this + 8) = pSStack0000001c;
  return;
}


