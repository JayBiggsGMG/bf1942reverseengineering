/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::scrollDownProfileList
 * Entry: 004f9998
 * Naming: semantic
 */


/* dice::bf::menu::Profile::scrollDownProfileList() */

undefined8 __thiscall dice::bf::menu::Profile::scrollDownProfileList(Profile *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x38));
  return 1;
}


