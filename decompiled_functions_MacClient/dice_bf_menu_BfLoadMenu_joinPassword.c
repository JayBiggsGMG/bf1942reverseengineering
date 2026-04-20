/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::joinPassword
 * Entry: 004c57b4
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::joinPassword() */

undefined8 __thiscall dice::bf::menu::BfLoadMenu::joinPassword(BfLoadMenu *this)

{
  int iVar1;
  menu amStack_20 [32];
  
  get(amStack_20,*(Ref2System **)(this + 4),*(Data **)(this + 0x18));
  std::string::assign((string *)(this + 0xc),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  *(undefined4 *)(this + 8) = 0;
  iVar1 = *(int *)(this + 0x30);
  *(int *)(this + 0x30) = iVar1 + 1;
  if (iVar1 + 1 < 3) {
    this[0x2c] = (BfLoadMenu)0x1;
  }
  else {
    cancelPassword(this);
  }
  return 1;
}


