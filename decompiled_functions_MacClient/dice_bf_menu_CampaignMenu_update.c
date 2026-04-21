/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::update
 * Entry: 004a80a8
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::update() */

void __thiscall dice::bf::menu::CampaignMenu::update(CampaignMenu *this)

{
  *(int *)(this + 0x38) =
       (int)(((float)((double)CONCAT44(0x43300000,
                                       *(int *)(this + 0x2c) +
                                       *(int *)(this + 0x34) + *(int *)(this + 0x28) ^ 0x80000000) -
                     4503601774854144.0) / 3.0) * 25.0);
  return;
}


