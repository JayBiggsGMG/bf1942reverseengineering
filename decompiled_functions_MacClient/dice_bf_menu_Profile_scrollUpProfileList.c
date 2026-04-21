/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::scrollUpProfileList
 * Entry: 004f9964
 * Naming: semantic
 */


/* dice::bf::menu::Profile::scrollUpProfileList() */

undefined8 __thiscall dice::bf::menu::Profile::scrollUpProfileList(Profile *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x38));
  return 1;
}


