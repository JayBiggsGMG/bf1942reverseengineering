/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getVisibleCount
 * Entry: 005fc9ac
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getVisibleCount() */

undefined4 __thiscall dice::meme::BfListBoxData::getVisibleCount(BfListBoxData *this)

{
  if (*(int *)(this + 0xc) != 0) {
    return *(undefined4 *)(*(int *)(this + 0xc) + 0x10);
  }
  return 0;
}


