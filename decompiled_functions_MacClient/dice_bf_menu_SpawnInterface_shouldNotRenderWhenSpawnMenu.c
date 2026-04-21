/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::shouldNotRenderWhenSpawnMenu
 * Entry: 0045d0d0
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::shouldNotRenderWhenSpawnMenu() */

undefined8 __thiscall
dice::bf::menu::SpawnInterface::shouldNotRenderWhenSpawnMenu(SpawnInterface *this)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  
  (**(code **)(*ref2::world::playerManager + 0x20))();
  uVar3 = 0;
  bVar1 = false;
  if ((this[0x1c] != (SpawnInterface)0x0) &&
     (*(char *)(*(int *)(menuManager + 0x14) + 0x28) == '\0')) {
    bVar1 = true;
  }
  if ((bVar1) && (cVar2 = BfMenu::isInGame(bfMenu), cVar2 != '\0')) {
    uVar3 = 1;
  }
  return uVar3;
}


