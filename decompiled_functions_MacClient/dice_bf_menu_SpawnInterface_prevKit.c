/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::prevKit
 * Entry: 0045d3cc
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::prevKit() */

undefined8 __thiscall dice::bf::menu::SpawnInterface::prevKit(SpawnInterface *this)

{
  int iVar1;
  
  if (this[0x60] != (SpawnInterface)0x0) {
    BfMenu::playHudToggleItem(bfMenu);
    if ((longlong)((ulonglong)*(uint *)(this + 0x54) - 1) < 0) {
      iVar1 = 4;
    }
    else {
      iVar1 = *(int *)(this + 0x54) + -1;
    }
    *(int *)(this + 0x54) = iVar1;
    if (iVar1 == *(int *)(this + 0x58)) {
      if ((longlong)((ulonglong)*(uint *)(this + 0x54) - 1) < 0) {
        iVar1 = 4;
      }
      else {
        iVar1 = *(int *)(this + 0x54) + -1;
      }
      *(int *)(this + 0x54) = iVar1;
    }
  }
  return 1;
}


