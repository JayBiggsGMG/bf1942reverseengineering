/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getServerName
 * Entry: 0053ef6c
 * Naming: semantic
 */


/* dice::bf::BfMenu::getServerName() */

void __thiscall dice::bf::BfMenu::getServerName(BfMenu *this)

{
  int iVar1;
  string asStack_20 [32];
  
  if (ref2::world::playerManager != (int *)0x0) {
    iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
    if (iVar1 != 0) {
      menu::CreateGameMenu::getServerName();
      outputToConsole(this,asStack_20);
      std::string::~string(asStack_20);
    }
  }
  return;
}


