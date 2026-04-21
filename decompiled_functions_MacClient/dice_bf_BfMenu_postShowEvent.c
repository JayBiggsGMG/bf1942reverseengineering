/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::postShowEvent
 * Entry: 0053e530
 * Naming: semantic
 */


/* dice::bf::BfMenu::postShowEvent() */

undefined8 __thiscall dice::bf::BfMenu::postShowEvent(BfMenu *this)

{
  if ((*(float *)(this + 0x184) == 0.0) && (this[0x17c] == (BfMenu)0x0)) {
    *(float *)(this + 0x184) = 2.0;
  }
  return 1;
}


