/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::getConfirmDialogOpen
 * Entry: 004b9d28
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::getConfirmDialogOpen() */

undefined8 __thiscall dice::bf::menu::InternetMenu::getConfirmDialogOpen(InternetMenu *this)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  
  uVar4 = 1;
  bVar3 = true;
  bVar2 = true;
  bVar1 = true;
  if (*(int *)(this + 0x14) < 1) {
    if (*(int *)(this + 0x18) < 1) {
      bVar1 = false;
    }
  }
  if (!bVar1) {
    if (*(int *)(this + 0x1c) < 1) {
      bVar2 = false;
    }
  }
  if ((!bVar2) && (this[0x1a9] == (InternetMenu)0x0)) {
    bVar3 = false;
  }
  if ((!bVar3) &&
     (-1 < (longlong)
           ((-(ulonglong)*(uint *)(bfMenu + 0x240) & ~(ulonglong)*(uint *)(bfMenu + 0x240)) << 0x20)
     )) {
    uVar4 = 0;
  }
  return uVar4;
}


