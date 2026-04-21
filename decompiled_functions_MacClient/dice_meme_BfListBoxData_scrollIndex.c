/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::scrollIndex
 * Entry: 005fa984
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::scrollIndex() */

undefined4 __thiscall dice::meme::BfListBoxData::scrollIndex(BfListBoxData *this)

{
  if (*(int *)(this + 0xc) != 0) {
    return *(undefined4 *)(*(int *)(this + 0xc) + 8);
  }
  return 0;
}


