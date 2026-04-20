/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getLevelName
 * Entry: 0053eed4
 * Naming: semantic
 */


/* dice::bf::BfMenu::getLevelName() */

void __thiscall dice::bf::BfMenu::getLevelName(BfMenu *this)

{
  int iVar1;
  string asStack_20 [32];
  
  if (ref2::world::playerManager != (int *)0x0) {
    iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
    if ((iVar1 != 0) && (*menu::levelManager != 0)) {
      menu::Level::getName();
      outputToConsole(this,asStack_20);
      std::string::~string(asStack_20);
    }
  }
  return;
}


