/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::continueCampaign
 * Entry: 004ab504
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::continueCampaign() */

undefined8 __thiscall dice::bf::menu::CampaignMenu::continueCampaign(CampaignMenu *this)

{
  CampaignMenu CVar1;
  
  CVar1 = this[0x50];
  selectCampaign(this);
  if (CVar1 == this[0x50]) {
    BfMenu::playMenuOk(bfMenu);
  }
  else {
    BfMenu::playMenuCancel(bfMenu);
  }
  return 1;
}


