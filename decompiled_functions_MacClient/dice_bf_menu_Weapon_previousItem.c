/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Weapon::previousItem
 * Entry: 00470164
 * Naming: semantic
 */


/* dice::bf::menu::Weapon::previousItem() */

void __thiscall dice::bf::menu::Weapon::previousItem(Weapon *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (((piVar1 != (int *)0x0) && (this[0x12] != (Weapon)0x0)) &&
     (iVar3 = piVar1[0x1e], iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1), iVar2 == iVar3)) {
    if (this[0x10] == (Weapon)0x0) {
      this[0x10] = (Weapon)0x1;
      this[0x11] = (Weapon)0x0;
      *(float *)(this + 0x18) = 0.0;
      *(float *)(this + 0x1c) = 3.0;
    }
    *(float *)(this + 0x18) = 0.0;
    BfMenu::playHudToggleItem(bfMenu);
    if ((longlong)((ulonglong)*(uint *)(this + 8) - 1) < 1) {
      iVar3 = *(int *)(this + 0x14);
    }
    else {
      iVar3 = *(int *)(this + 8) + -1;
    }
    *(int *)(this + 8) = iVar3;
  }
  return;
}


