/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::closeSpawnInterface
 * Entry: 0045d240
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::closeSpawnInterface() */

undefined8 __thiscall dice::bf::menu::SpawnInterface::closeSpawnInterface(SpawnInterface *this)

{
  BfMenu::playMenuOk(bfMenu);
  this[0x51] = (SpawnInterface)0x1;
  activateSpawnMenu(this,0);
  *(undefined4 *)(setup + 400) = 5;
  this[0x24] = (SpawnInterface)0x0;
  this[0x52] = (SpawnInterface)0x0;
  return 1;
}


