/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::scrollUpCampaignStatisticsList
 * Entry: 004a8198
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::scrollUpCampaignStatisticsList() */

undefined8 __thiscall
dice::bf::menu::CampaignMenu::scrollUpCampaignStatisticsList(CampaignMenu *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x4c));
  return 1;
}


