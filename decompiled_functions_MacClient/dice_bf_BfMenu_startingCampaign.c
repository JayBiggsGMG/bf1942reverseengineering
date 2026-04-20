/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::startingCampaign
 * Entry: 0053e58c
 * Naming: semantic
 */


/* dice::bf::BfMenu::startingCampaign() */

undefined8 __thiscall dice::bf::BfMenu::startingCampaign(BfMenu *this)

{
  if (*(int *)(this + 0x4c8) == 1) {
    return 1;
  }
  if (*(int *)(this + 0x4c8) == 4) {
    return 1;
  }
  return 0;
}


