/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::scrollDownCampaignStatisticsList
 * Entry: 004a81cc
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::scrollDownCampaignStatisticsList() */

undefined8 __thiscall
dice::bf::menu::CampaignMenu::scrollDownCampaignStatisticsList(CampaignMenu *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x4c));
  return 1;
}


