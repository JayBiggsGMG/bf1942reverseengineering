/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::releaseFocus
 * Entry: 004d0cf4
 * Naming: semantic
 */


/* dice::bf::menu::Filter::releaseFocus() */

void __thiscall dice::bf::menu::Filter::releaseFocus(Filter *this)

{
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x6c),*(System **)(this + 4));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x70),*(System **)(this + 4));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x74),*(System **)(this + 4));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x78),*(System **)(this + 4));
  meme::BfEditData::releaseFocus(*(BfEditData **)(this + 0x7c),*(System **)(this + 4));
  return;
}


