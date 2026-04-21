/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::failedToJoin
 * Entry: 004c5efc
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::failedToJoin() */

undefined8 __thiscall dice::bf::menu::BfLoadMenu::failedToJoin(BfLoadMenu *this)

{
  *(undefined4 *)(this + 0x34) = 0;
  cancelLoadingEffect(this);
  return 1;
}


