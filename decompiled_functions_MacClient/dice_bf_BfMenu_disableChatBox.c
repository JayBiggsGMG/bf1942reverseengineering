/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::disableChatBox
 * Entry: 0041b3ec
 * Naming: semantic
 */


/* dice::bf::BfMenu::disableChatBox() */

undefined8 __thiscall dice::bf::BfMenu::disableChatBox(BfMenu *this)

{
  (**(code **)(**(int **)(this + 0x340) + 0x44))
            (*(int **)(this + 0x340),*(undefined4 *)(this + 0x114),"");
  meme::BfEditData::clear(*(BfEditData **)(this + 900),*(System **)(this + 0x114));
  meme::BfEditData::clear(*(BfEditData **)(this + 0x388),*(System **)(this + 0x114));
  this[0x344] = (BfMenu)0x0;
  this[0x34c] = (BfMenu)0x0;
  meme::BfEditData::setLocked(*(BfEditData **)(this + 900),0);
  meme::BfEditData::setLocked(*(BfEditData **)(this + 0x388),0);
  *(undefined1 *)(setup + 0xdb) = 0;
  return 1;
}


