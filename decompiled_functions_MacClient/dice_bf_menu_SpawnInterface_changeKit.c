/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::changeKit
 * Entry: 0045d498
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::changeKit() */

undefined8 __thiscall dice::bf::menu::SpawnInterface::changeKit(SpawnInterface *this)

{
  int *piVar2;
  int *piVar3;
  undefined8 uVar1;
  
  disableKitChange(this);
  piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c2);
  piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  uVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
  if (piVar2 == (int *)0x0) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2b8))(piVar3,uVar1,*(uint *)(this + 0x54) & 0xff);
    }
  }
  else {
    (**(code **)(*piVar2 + 0xa8))(piVar2,uVar1,*(uint *)(this + 0x54) & 0xff);
  }
  BfMenu::playHudSelectKit(bfMenu);
  return 1;
}


