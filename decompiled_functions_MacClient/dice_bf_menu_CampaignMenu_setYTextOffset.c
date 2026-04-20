/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::setYTextOffset
 * Entry: 004ad1b8
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::setYTextOffset(int) */

void __thiscall dice::bf::menu::CampaignMenu::setYTextOffset(CampaignMenu *this,int param_1)

{
  *(float *)(*(int *)(this + 0x4c) + 0x20) =
       (float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - 4503601774854144.0);
  *(float *)(*(int *)(this + 0x58) + 0x20) =
       (float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - 4503601774854144.0);
  return;
}


