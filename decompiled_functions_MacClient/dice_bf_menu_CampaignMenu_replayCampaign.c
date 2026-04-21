/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::replayCampaign
 * Entry: 004a87cc
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::replayCampaign() */

undefined8 dice::bf::menu::CampaignMenu::replayCampaign(void)

{
  int *piVar1;
  
  *(undefined4 *)(*(int *)(hudManager + 0x38) + 8) = 0;
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x160))(piVar1);
  }
  BfMenu::clearMessages(bfMenu);
  SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(hudManager + 0x30),1);
  return 1;
}


