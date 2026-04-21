/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::nextKit
 * Entry: 0045d308
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::nextKit() */

undefined8 __thiscall dice::bf::menu::SpawnInterface::nextKit(SpawnInterface *this)

{
  int iVar1;
  
  if (this[0x60] != (SpawnInterface)0x0) {
    BfMenu::playHudToggleItem(bfMenu);
    if (*(int *)(this + 0x54) + 1 < 5) {
      iVar1 = *(int *)(this + 0x54) + 1;
    }
    else {
      iVar1 = 0;
    }
    *(int *)(this + 0x54) = iVar1;
    if (iVar1 == *(int *)(this + 0x58)) {
      if (*(int *)(this + 0x54) + 1 < 5) {
        iVar1 = *(int *)(this + 0x54) + 1;
      }
      else {
        iVar1 = 0;
      }
      *(int *)(this + 0x54) = iVar1;
    }
  }
  return 1;
}


