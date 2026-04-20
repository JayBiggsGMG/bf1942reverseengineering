/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::doneSpawnInterface
 * Entry: 0045d17c
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::doneSpawnInterface() */

undefined8 __thiscall dice::bf::menu::SpawnInterface::doneSpawnInterface(SpawnInterface *this)

{
  int iVar1;
  
  BfMenu::playMenuOk(bfMenu);
  this[0x51] = (SpawnInterface)0x0;
  activateSpawnMenu(this,0);
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x89) == '\0')) {
    respawn();
  }
  *(undefined4 *)(setup + 400) = 5;
  this[0x52] = (SpawnInterface)0x0;
  return 1;
}


