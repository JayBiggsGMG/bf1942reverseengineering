/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::releaseEditBoxFocus
 * Entry: 00427bc4
 * Naming: semantic
 */


/* dice::bf::BfMenu::releaseEditBoxFocus() */

void __thiscall dice::bf::BfMenu::releaseEditBoxFocus(BfMenu *this)

{
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x1b4),*(System **)(this + 0x114));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x1b8),*(System **)(this + 0x114));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x1ac),*(System **)(this + 0x114));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x1b0),*(System **)(this + 0x114));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x1bc),*(System **)(this + 0x114));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x1c0),*(System **)(this + 0x114));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x1c4),*(System **)(this + 0x114));
  menu::Filter::releaseFocus(*(Filter **)(menu::menuManager + 0x34));
  *(undefined1 *)(*(int *)(this + 0x1c8) + 0x18) = 1;
  meme::BfEditData::releaseFocusMultiple(*(BfEditData **)(this + 0x1c8),*(System **)(this + 0x114));
  return;
}


