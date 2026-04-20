/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::scoreboardSpawnInterface
 * Entry: 0045da04
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::scoreboardSpawnInterface() */

undefined8 __thiscall dice::bf::menu::SpawnInterface::scoreboardSpawnInterface(SpawnInterface *this)

{
  BfMenu::playMenuOk(bfMenu);
  this[0x51] = (SpawnInterface)0x0;
  activateSpawnMenu(this,0);
  *(undefined4 *)(setup + 400) = 5;
  HudManager::spawnScoreBoard(hudManager,1);
  *(undefined1 *)(*(int *)(hudManager + 0x3c) + 0x3d) = 1;
  this[0x52] = (SpawnInterface)0x0;
  return 1;
}


