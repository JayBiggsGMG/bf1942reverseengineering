/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::replaySkirmish
 * Entry: 004c9ec8
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::replaySkirmish() */

undefined8 dice::bf::menu::SkirmishMenu::replaySkirmish(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x160))(piVar1);
  }
  BfMenu::clearMessages(bfMenu);
  SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(hudManager + 0x30),1);
  return 1;
}


