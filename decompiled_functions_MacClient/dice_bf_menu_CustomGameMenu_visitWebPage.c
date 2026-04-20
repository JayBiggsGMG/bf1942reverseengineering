/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::visitWebPage
 * Entry: 004b6810
 * Naming: semantic
 */


/* dice::bf::menu::CustomGameMenu::visitWebPage() */

undefined8 __thiscall dice::bf::menu::CustomGameMenu::visitWebPage(CustomGameMenu *this)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (*(int *)(bfMenu + 0x4c8) != -1) {
    this[0x30] = (CustomGameMenu)0x1;
    if (*(int *)(this + 0x2c) == 0) {
      *(undefined4 *)(this + 0x2c) = 1;
      return 1;
    }
    if (*(int *)(this + 0x2c) == 2) {
      *(undefined4 *)(this + 0x2c) = 0;
    }
  }
  if ((longlong)(-(((ulonglong)(byte)this[0x18] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = *(uint *)(this + 0x1c);
  }
  else {
    uVar2 = (byte)this[0x18] & 0x7f;
  }
  if (uVar2 != 0) {
    if ((longlong)(-(((ulonglong)(byte)this[0x18] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar3 = (ulonglong)*(uint *)(this + 0x20);
    }
    else {
      uVar3 = (longlong)(int)this + 0x19;
    }
    _ShellExecuteA(0,"open",uVar3,0,0,1);
  }
  uVar1 = BfMenu::exit();
  return uVar1;
}


