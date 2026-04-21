/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::rentServer
 * Entry: 004bce70
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::rentServer() */

undefined8 __thiscall dice::bf::menu::InternetMenu::rentServer(InternetMenu *this)

{
  undefined8 uVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    *(undefined4 *)(this + 0x1c) = 1;
    uVar1 = 1;
  }
  else {
    if (*(int *)(this + 0x1c) == 2) {
      *(undefined4 *)(this + 0x1c) = 0;
    }
    _ShellExecuteA(0,"open","http://battlefieldhosting.ea.com/",0,0,1);
    uVar1 = BfMenu::exit();
  }
  return uVar1;
}


